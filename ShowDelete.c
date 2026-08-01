void PersonalPassword();
void showDeleted()
{
	int main_exit;
	FILE *ptr=fopen("DELETE.dat","r");
	if(ptr == NULL)
	{
		printf("\n\n\t\t==> Unable to open this file.");
		for(int i=0;i<=5;i++)
		{
			Sleep(200);
			printf(".");
		}
		fclose(ptr);
		return;
	}
	int found=0;
	PersonalPassword();
	system("cls");
	printf("\n\t\t  ------------------------------------------------------\n");
    printf("\t\t\t      Show All Deleted Account of Bank\n");
	printf("\t\t  ------------------------------------------------------\n");
	while(fread(&showDelete,sizeof(showDelete),1,ptr))
	{
		printf("\n\t\t\t=> Name: %s \n\t\t\t=>Account No.: %lld \n\t\t\t=>Address: %s \n\t\t\t=>Phone No.: %lld \n\t\t\t=>Opening Account Date: %d/%d/%d.\n\n",showDelete.name,showDelete.acc_no,showDelete.address,showDelete.phone,showDelete.deposit.day,showDelete.deposit.month,showDelete.deposit.year);
		found=1;
	}
	
    fclose(ptr);
	
    if(!found)
	{   
		system("cls");
		printf("\n\t\t=> NO DELETED RECORDS IS EXISTED!!\n");
	}
	else
	{
		printf("\n\t\t=> Deleted Records is opened succesfully.");
		for(int i=0;i<=5;i++)
		{
			Sleep(200);
			printf(".");
		}
	}
    printf("\n\n\t\t=> Enter 1 to go to the main menu and any other key to exit:");
	scanf("%d",&main_exit);
	system("cls");
	if(main_exit==1)
		mainMenu();
	else
		close();
}
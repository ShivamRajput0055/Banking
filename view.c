void PersonalPassword();
void view_list()
{
	int main_exit;
	FILE *ptr=fopen("Bank.dat","r");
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
    printf("\t\t\t\t Show All Account of Bank\n");
	printf("\t\t  ------------------------------------------------------\n");
	while(fread(&view,sizeof(view),1,ptr))
	{
		printf("\n\t\t=> Name: %s \n\t\t=>Account No.: %lld \n\t\t=>Address: %s \n\t\t=>Phone No.: %lld \n\t\t=>Opening Account Date: %d/%d/%d.\n\n",view.name,view.acc_no,view.address,view.phone,view.deposit.day,view.deposit.month,view.deposit.year);
		found=1;
	}
	
    fclose(ptr);
	
    if(!found)
	{   
		printf("\n\t\t=> NO RECORDS IS EXISTED!!\n");
	}
	else
	{
		printf("\n\t\t=> All Records is opened succesfully.");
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
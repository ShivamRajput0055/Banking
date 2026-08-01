void Remove()
{
	int main_exit;
	FILE *old = fopen("Bank.dat","r");
	FILE *new = fopen("NewBank.dat","w");
	FILE *del = fopen("DELETE.dat","a+");
	if(old == NULL || new == NULL || del == NULL)
	{
		printf("\n\n\t\t==> Unable to open this file.");
		for(int i=0;i<=5;i++)
		{
			Sleep(200);
			printf(".");
		}
		fclose(old);
		fclose(new);
		fclose(del);
		return;
	}
	system("cls");
    printf("\n\n\n\t\t      ===========WELCOME TO THE DELETING ACCOUNT===========\n\n\n");
	int found=0;
    printf("\t\t=> Enter the account no. of the customer you want to delete: ");
	scanf("%lld",&deleting.acc_no);
	while(fread(&delete,sizeof(delete),1,old))
	{
		if(deleting.acc_no != delete.acc_no)
		{
			fwrite(&delete,sizeof(delete),1,new);
			found=1;
		}
		else if(deleting.acc_no == delete.acc_no)
		{
			fwrite(&delete,sizeof(delete),1,del);
		}
	}
	fclose(old);
	fclose(new);
	fclose(del);
	remove("Bank.dat");
	rename("NewBank.dat","Bank.dat");
	if(found == 1)
	{
		printf("\n\t\t=> Account deleted Successfully.");
		for(int i=0;i<=5;i++)
		{
			Sleep(250);
			printf(".");
		}
		printf("\n\n\t\t=> Enter 1 to Main Menu and any other key to exit:");
		scanf("%d",&main_exit);
		system("cls");
		if (main_exit==1)
			mainMenu();
		else
			close();
	}
	else
	{
		printf("\n\t\t=> Records not found!");
		for(int i=0;i<=5;i++)
		{
			Sleep(200);
			printf("!");
		}
		printf("\n\n\t\t=> Enter 1 to to Main Menu and any other key to exit:");
		scanf("%d",&main_exit);
		system("cls");
		if (main_exit==1)
			mainMenu();
		else
			close();
	}
}
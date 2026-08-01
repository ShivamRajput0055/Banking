void close();
void createAccount();
void token();
void showDetail();
void view_list();
void Remove();
void UpdateDetail();
void showDeleted();
void transactions();
void mainMenu()
{
	int x;
	system("cls");
	system("color f3");
	printf("\n\t\t  ------------------------------------------------------\n");
    printf("\t\t\tCUSTOMER ACCOUNT BANKING MANAGEMENT SYSTEM\n");
	printf("\t\t  ------------------------------------------------------\n");
    printf("\n\t\t      ===========WELCOME TO THE MAIN MENU===========\n");
	printf("\n\n\t\t\t1.Create new account\n\t\t\t2.Update information of existing account\n\t\t\t3.For transactions\n\t\t\t4.Check the details of existing account\n\t\t\t5.Removing existing account\n\t\t\t6.View customer's list\n\t\t\t7.Show Deleted Account Details\n\t\t\t8.Exit\n\n\t\t\t=> Enter your choice:");
	scanf("%d",&x);
	switch(x)
	{
		case 1:
			createAccount();
			break;
		case 2:
			UpdateDetail();
			break;
		case 3:
			transactions();
			break;
		case 4:
			showDetail();
			break;
		case 5:
			Remove();
			break;
		case 6:
			view_list();
			break;
		case 7:
			showDeleted();
			break;
		case 8:
			close();
		default:
			printf("\n\t\t=> Invalid Choice!\n\t\t=>Please try again!");
			for(int i=0;i<=5;i++)
			{
				Sleep(200);
				printf("!");
			}
			token();
	}
}
void token()
{
	int x;
	printf("\n\n\t\t=> Press 1 to go to MainMenu and other key to exit: ");
	scanf("%d",&x);
	if(x==1)
		mainMenu();
	else
		close();
}
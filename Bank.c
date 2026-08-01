#include "Bank.h"
int main()
{
	int main_exit,i;
	again:
	printf("");
	char pass[20]={"ShivamRajput0055"},password[20];
	printf("\n\n\t\t\t=> Enter the password: ");
	scanf("%s",password);
	if(strcmp(pass,password)==0)
	{
		printf("\n\tPassword Match!\n\tLOADING");
		for(i=0;i<=6;i++)
		{
			Sleep(300);
			printf(".");
		}
		system("cls");
		mainMenu();
	}
	else
	{
		printf("\n\n\tWrong Password!!\a\a\a");
		Login_try:
		printf("\n\n\tEnter 1 to try again and 0 to exit: ");
		scanf("%d",&main_exit);
		if (main_exit==1)
		{												
			system("cls");
			goto again;
		}

		else if (main_exit==0)
		{
			system("cls");
			close();
		}
		else
		{	
			printf("\nInvalid Choice!");
			Sleep(300);
			system("cls");
			goto Login_try;
		}
	}
	return 0;
}
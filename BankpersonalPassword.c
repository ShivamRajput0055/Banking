void PersonalPassword()
{
	int main_exit,i;
	char pass[20]={"JaiShreeRam0055"},password[20];
	printf("\n\n\t\t\t=> Enter the password: ");
	scanf("%s",password);
	if(strcmp(pass,password)==0)//strcmp is used to campare the string variable between two variables
	{
		printf("\n\tPassword Match!\n\tLOADING");
		for(i=0;i<=6;i++)
		{
			Sleep(300);
			printf(".");
		}
		system("cls");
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
			PersonalPassword();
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
}
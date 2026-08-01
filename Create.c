struct date{
    int month,day,year;
};
struct Account{
    char name[60];
    long long int acc_no,phone;
	int age;
    char address[200],citizenship[20],acc_type[20];
    float amt;
    struct date dob;
    struct date deposit;
    struct date withdraw;
}add,adding,upd,check,checking,view,rem,remembering,transactioning,transaction,delete,deleting,showDelete;
void mainMenu();
void createAccount()
{
	char c;
	int main_exit;
	FILE *ptr=fopen("Bank.dat","a+");
	if(ptr == NULL){
		printf("\n\t\t=> Unable to open this File.\n");
		fclose(ptr);
		return;
	}
    system("cls");
    printf("\n\n\n\t\t\t========== ADD RECORD  ==========\n\n");
	printf("\t\t1. Enter today'sDate(dd/mm/yyyy): ");
	scanf("%d/%d/%d",&add.deposit.day,&add.deposit.month,&add.deposit.year);
	printf("\n\t\t2. Enter the Account No.: ");
	scanf("%lld",&adding.acc_no);
	while(fread(&add,sizeof(add),1,ptr))
	{
		if(add.acc_no == adding.acc_no)
		{
			printf("\n\t\t=> This Account No. is already existed.");
			for(int i=0;i<=5;i++)
			{
				Sleep(200);
				printf(".");
			}
			printf("\n\t\t=> Please Re-entered your Account No.");
			fclose(ptr);
			createAccount();
		}
	}add.acc_no=adding.acc_no;
	while((c = getchar()) != '\n' && c != EOF);
	printf("\n\t\t3. Enter your Name: ");
	fgets(add.name,60,stdin);
	strtok(add.name,"\n");
	printf("\n\t\t4. Enter the date of birth(mm/dd/yyyy):");
    scanf("%d/%d/%d",&add.dob.day,&add.dob.month,&add.dob.year);
    printf("\n\t\t5. Enter the age:");
    scanf("%d",&add.age);
	while((c = getchar()) != '\n' && c != EOF);
    printf("\n\t\t6. Enter the address:");
	fgets(add.address,60,stdin);
	strtok(add.address,"\n");
    printf("\n\t\t7. Enter the citizenship number:");
    scanf("%s",add.citizenship);
    printf("\n\t\t8. Enter the phone number: ");
    scanf("%lld",&adding.phone);
	while(fread(&add,sizeof(add),1,ptr))
	{
		if(add.phone == adding.phone)
		{
			printf("\n\t\t=> This Phone No. is already existed.");
			for(int i=0;i<=5;i++)
			{
				Sleep(200);
				printf(".");
			}
			printf("\n\t\t=> Please Re-entered your another Phone No.: ");
			fclose(ptr);
			createAccount();
		}
	}add.phone=adding.phone;
    printf("\n\t\t9. Enter the amount to deposit:$");
    scanf("%f",&add.amt);
    printf("\n\t\t10. Type of account:\n\t\t\t#Saving Account : (Code: saving)\n\t\t\t#Current Account : (Code: current)\n\t\t\t#Fixed1(for 1 year) : (Code: fixed1)\n\t\t\t#Fixed2(for 2 years) : (fixed2)\n\t\t\t#Fixed3(for 3 years) : (fixed3)\n\n\t\t\t=> Enter your choice(type only code): ");
    scanf("%s",add.acc_type);
	
	fwrite(&add,sizeof(add),1,ptr);
	fclose(ptr);
	
	printf("\n\t\t\t=> Account created successfully.");
	for(int i=0;i<=5;i++)
	{
		Sleep(200);
		printf(".");
	}
    add_invalid:
    printf("\n\n\n\t\tEnter 1 to go to the main menu and 0 to exit:");
    scanf("%d",&main_exit);
    system("cls");
    if (main_exit==1)
        mainMenu();
    else if(main_exit==0)
        close();
	else
	{
		printf("\n\t\t=>Invalid Choice!\a");
		goto add_invalid;
	}
}
float interest(float t,float amount,int rate);
void showDetail()
{
	int choice,x,Exit,main_exit;
	char c;
    float time,rate,intrst;
	FILE *ptr=fopen("Bank.dat","r+");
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
	system("cls");
	printf("\n\t\t  ------------------------------------------------------\n");
    printf("\t\t\t\tShow Details of Bank Account\n");
	printf("\t\t  ------------------------------------------------------\n");
	int found=0;
    printf("\n\t\t=> Do you want to check by\n\t\t\t1. Account No.\n\t\t\t2. Phone No.\n\t\t\t=> Enter your choice:");
    scanf("%d",&choice);  
    while ((c = getchar()) != '\n' && c != EOF);
	if (choice==1)
	{
		printf("\n\t\t=> Enter your Account No.: ");
		scanf("%lld",&checking.acc_no);
		while(fread(&check,sizeof(check),1,ptr)){
			if(checking.acc_no == check.acc_no)
			{
				found=1;
				printf("\n\n\t\t=> Account No.:%lld\n\t\t=> Name:%s \n\t\t=> DOB:%d/%d/%d \n\t\t=> Age:%d \n\t\t=> Address:%s\n\t\t=> Citizenship No:%s \n\t\t=> Phone number:%lld \n\t\t=> Type Of Account:%s \n\t\t=> Amount deposited:$ %.2f \n\t\t=> Date Of Deposit:%d/%d/%d\n\n",check.acc_no,check.name,check.dob.day,check.dob.month,check.dob.year,check.age,check.address,check.citizenship,check.phone,check.acc_type,check.amt,check.deposit.day,check.deposit.month,check.deposit.year);
				if(strcmpi(check.acc_type,"fixed1")==0)
                    {
                        time=1.0;
                        rate=7.5;
                        intrst=interest(time,check.amt,rate);
                        printf("\n\t\t=> You will get $%.2f as interest on %d/%d/%d",intrst,check.deposit.day,check.deposit.month,check.deposit.year+1);
						Sleep(30000);
						printf("\n\t\t=> Please wait for 30seconds.");
						for(int i=0;i<=10;i++)
						{
							Sleep(250);
							printf(".");
						}
						check.amt+=intrst;
                    }
                else if(strcmpi(check.acc_type,"fixed2")==0)
                    {
                        time=2.0;
                        rate=11;
                        intrst=interest(time,check.amt,rate);
                        printf("\n\t\t=> You will get $.%.2f as interest on %d/%d/%d",intrst,check.deposit.day,check.deposit.month,check.deposit.year+2);
						Sleep(30000);
						printf("\n\t\t=> Please wait for 30seconds.");
						for(int i=0;i<=10;i++)
						{
							Sleep(250);
							printf(".");
						}
						check.amt+=intrst;
                    }
                else if(strcmpi(check.acc_type,"fixed3")==0)
                    {
                        time=3.0;
                        rate=13;
                        intrst=interest(time,check.amt,rate);
                        printf("\n\t\t=> You will get $.%.2f as interest on %d/%d/%d",intrst,check.deposit.day,check.deposit.month,check.deposit.year+3);
						Sleep(30000);
						printf("\n\t\t=> Please wait for 30seconds.");
						for(int i=0;i<=10;i++)
						{
							Sleep(250);
							printf(".");
						}
						check.amt+=intrst;
                    }
                 else if(strcmpi(check.acc_type,"saving")==0)
                    {
                        time=(1.0/12.0);
                        rate=8;
                        intrst=interest(time,check.amt,rate);
                        printf("\n\t\t=> You will get $.%.2f as interest on Date: %d of every month",intrst,check.deposit.day);
						Sleep(30000);
						printf("\n\t\t=> Please wait for 30seconds.");
						for(int i=0;i<=10;i++)
						{
							Sleep(250);
							printf(".");
						}
						check.amt+=intrst;
                     }
                 else if(strcmpi(check.acc_type,"current")==0)
                 {
                      printf("\n\t\t=> You will get no interest\a\a");
                 }
				 fseek(ptr,-(long)sizeof(check),SEEK_CUR);
				 fwrite(&check,sizeof(check),1,ptr);
				 printf("\n\n\t\t=> Thanks");
				fclose(ptr);
				token();
			}
		}
		if(found!=1)
		{    
			system("cls");
			fclose(ptr);
			printf("\n\t\t=> Record not found!!\a\a\a");
			printf("\n\t\t=> Enter 1 to try again and any other key to exit:");
			scanf("%d",&main_exit);
			system("cls");
			if (main_exit==1)
				showDetail();
			else
				close();
		}
	}
	else if(choice == 2)
	{
		found=0;
		printf("\n\t\t=> Enter your Phone No.: ");
		scanf("%lld",&checking.phone);
		while(fread(&check,sizeof(check),1,ptr))
		{
			if(checking.phone == check.phone)
			{
				found=1;
				printf("\n\n\t\t=> Account No.:%lld\n\t\t=> Name:%s \n\t\t=> DOB:%d/%d/%d \n\t\t=> Age:%d \n\t\t=> Address:%s\n\t\t=> Citizenship No:%s \n\t\t=> Phone number:%lld \n\t\t=> Type Of Account:%s \n\t\t=> Amount deposited:$ %.2f \n\t\t=> Date Of Deposit:%d/%d/%d\n\n",check.acc_no,check.name,check.dob.day,check.dob.month,check.dob.year,check.age,check.address,check.citizenship,check.phone,check.acc_type,check.amt,check.deposit.day,check.deposit.month,check.deposit.year);
				if(strcmpi(check.acc_type,"fixed1")==0)
				{
					time=1.0;
					rate=7.5;
					intrst=interest(time,check.amt,rate);
					printf("\n\t\t=> You will get $%.2f as interest on %d/%d/%d",intrst,check.deposit.day,check.deposit.month,check.deposit.year+1);
					Sleep(30000);
					printf("\n\t\t=> Please wait for 30seconds.");
					for(int i=0;i<=10;i++)
					{
						Sleep(250);
						printf(".");
					}
					check.amt+=intrst;
				}
				else if(strcmpi(check.acc_type,"fixed2")==0)
				{
					time=2.0;
					rate=11;
					intrst=interest(time,check.amt,rate);
					printf("\n\t\t=> You will get $.%.2f as interest on %d/%d/%d",intrst,check.deposit.day,check.deposit.month,check.deposit.year+2);
					Sleep(30000);
					printf("\n\t\t=> Please wait for 30seconds.");
					for(int i=0;i<=10;i++)
					{
						Sleep(250);
						printf(".");
					}
					check.amt+=intrst;
				}
				else if(strcmpi(check.acc_type,"fixed3")==0)
				{
					time=3.0;
					rate=13;
					intrst=interest(time,check.amt,rate);
					printf("\n\t\t=> You will get $.%.2f as interest on %d/%d/%d",intrst,check.deposit.day,check.deposit.month,check.deposit.year+3);
					Sleep(30000);
					printf("\n\t\t=> Please wait for 30seconds.");
					for(int i=0;i<=10;i++)
					{
						Sleep(250);
						printf(".");
					}
					check.amt+=intrst;
				}
				 else if(strcmpi(check.acc_type,"saving")==0)
				{
					time=(1.0/12.0);
					rate=8;
					intrst=interest(time,check.amt,rate);
					printf("\n\t\t=> You will get $%.2f as interest on Date:%d of every month",intrst,check.deposit.day);
					Sleep(30000);
					printf("\n\t\t=> Please wait for 30seconds.");
					for(int i=0;i<=10;i++)
					{
						Sleep(250);
						printf(".");
					}
					check.amt+=intrst;
				 }
				 else if(strcmpi(check.acc_type,"current")==0)
				 {
					  printf("\n\t\t=> You will get no interest\a\a");
				 }
				fclose(ptr);
				token();
			}
		}
		if(found!=1)
		{   
			system("cls");
			fclose(ptr);
			printf("\n\t\t=> Record not found!!\a\a\a");
			printf("\n\t\t=> Enter 1 to try again and any other key to exit:");
			scanf("%d",&main_exit);
			system("cls");
			if (main_exit==1)
				showDetail();
			else
				close();
		}
	}
	else{
		fclose(ptr);
		printf("\n\t\t=> Invalid Choice.");
		for(int i=0;i<=5;i++)
		{
			Sleep(200);
			printf(".");
		}
		printf("\n\t\tEnter 0 to try again and any key to exit:");
		scanf("%d",&main_exit);
		system("cls");
		if(main_exit == 0)
			showDetail();
		else
			close();
	}
}
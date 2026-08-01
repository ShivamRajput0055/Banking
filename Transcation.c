void transactions()
{
	int choice;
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
    printf("\t\t\t        Transaction Of Bank Account\n");
	printf("\t\t  ------------------------------------------------------\n\n");
	
	printf("\n\t\t=>Enter the account no. of the customer:");
    scanf("%lld",&transactioning.acc_no);
	
	while(fread(&transaction,sizeof(transaction),1,ptr))
	{
		if(transactioning.acc_no == transaction.acc_no)
		{
			if(strcmp(transaction.acc_type,"fixed1")==0 || strcmp(transaction.acc_type,"fixed2")==0 || strcmp(transaction.acc_type,"fixed3")==0)
			{
				
				printf("\a\a\a\n\n\t\t=>YOU CANNOT DEPOSIT OR WITHDRAW CASH IN FIXED ACCOUNTS!!!!!");
                Sleep(450);
				fclose(ptr);
				token();
			}
			printf("\n\t\t=> Do you want to\n\t\t\t1. Deposit\n\t\t\t2. Withdraw?\n\t\t=>Enter your choice(1 for deposit and any key for withdraw):");
            scanf("%d",&choice);
			if(choice == 1)
			{
				printf("\n\t\t=> Enter the amount you want to deposit:$ ");
				scanf("%f",&transactioning.amt);
				transaction.amt=transaction.amt + transactioning.amt;
				fseek(ptr,-(long)sizeof(transaction),SEEK_CUR);
				fwrite(&transaction,sizeof(transaction),1,ptr);
				printf("\n\t\t=> Deposited Money Successfully.");
				for(int i=0;i<=5;i++)
				{
					Sleep(200);
					printf(".");
				}
				break;
			}
			else
			{
				printf("\n\t\t=> Enter the amount you want to Withdraw: $ ");
				scanf("%f",&transactioning.amt);
				if(transaction.amt >= transactioning.amt)
				{
					transaction.amt=transaction.amt - transactioning.amt;
				}
				else
				{
					printf("\n\t\t=> Insufficient Balance!");
					for(int i=0;i<=5;i++)
					{
						Sleep(200);
						printf("!");
					}
					fclose(ptr);
					token();
				}
				fseek(ptr,-(long)sizeof(transaction),SEEK_CUR);
				fwrite(&transaction,sizeof(transaction),1,ptr);
				printf("\n\t\t=> Withdraw Amount Successfully.");
				for(int i=0;i<=5;i++)
				{
					Sleep(200);
					printf(".");
				}
				break;
			}
		}
	}
	fclose(ptr);
	token();
}
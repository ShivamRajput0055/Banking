void UpdateDetail()
{
	long long int cur_phone;
	char c;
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
	int found=0,choice;
	system("cls");
	printf("\n\t\t  ------------------------------------------------------\n");
    printf("\t\t\t\t Editing Account Details\n");
	printf("\t\t  ------------------------------------------------------\n\n");
		
	printf("\t\t=>Enter the account no. of the customer whose info you want to change: ");
	scanf("%lld",&remembering.acc_no);
	while(fread(&rem,sizeof(rem),1,ptr))
	{
		if(rem.acc_no == remembering.acc_no)
		{
			found=1;
			printf("\n\n\t\t=>Which information do you want to change?\n\t\t\t1. Address\n\t\t\t2. Phone\n\t\t\t3. Name\n\n\t\t=>Enter your choice(1 for Address and 2 for Phone No. and 3 for Name): ");
            scanf("%d",&choice);
			switch(choice)
			{
				case 1:
					while((c = getchar()) != '\n' && c != EOF);
					printf("\n\t\t=> Enter new Address: ");
					fgets(remembering.address,60,stdin);
					strtok(remembering.address,"\n");
					strcpy(rem.address,remembering.address);
					break;
				case 2:
					printf("\n\t\t=> Enter new Phone No.: ");
					scanf("%lld",&cur_phone);
					rem.phone=cur_phone;
					break;
				case 3:
					while((c = getchar()) != '\n' && c != EOF);
					printf("\n\t\t=>. Enter new Name: ");
					fgets(remembering.name,60,stdin);
					strtok(remembering.name,"\n");
					strcpy(rem.name,remembering.name);
					 break;
				default:
					printf("\n\t\t=> Invalid Choice!\n\t\t=>Please try again!");
					for(int i=0;i<=5;i++)
					{
						Sleep(200);
						printf("!");
					}
					token();
					break;
			}
			fseek(ptr,-(long)sizeof(rem),SEEK_CUR);
			fwrite(&rem,sizeof(rem),1,ptr);
			fclose(ptr);
			printf("\n\t\t=> Details are added successfully.");
			for(int i=0;i<=5;i++)
			{
				Sleep(300);
				printf(".");
			}
			printf("\n");
			token(); 
		}
	} 
	if(!found)
	{
		printf("\n\t\t=> NO RECORDS IS EXISTED!!\n");
		fclose(ptr);
		token();
	}
	printf("\n\t\t=> NO RECORDS IS EXISTED FOR THIS ACCOUNT NO.!!\n");
	fclose(ptr);
	token();
}
float interest(float t,float amount,int rate)
{
    float SI;
    SI=(rate*t*amount)/100.0;
    return (SI);
}
void close()
{
    printf("\n\n\t\t=>This Bihar National Bank Project is developed by Code With Shivam Kumar.");
	for(int i=0;i<=5;i++)
	{
		Sleep(200);
		printf(".");
	}
	printf("\n\n");
	exit(0);
}
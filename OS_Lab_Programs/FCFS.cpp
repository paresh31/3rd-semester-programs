#include<stdio.h>
#include<string.h>
main()
{
	char pn[10][10],t[10];
	int ar[10],bur[10],st[10],fin[10],tat[10],wt[10],i,j,n,p,q,temp;
	float totwt=0,tottat=0,avgtat,avgwt;
	printf("enter no of process");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter process name,arrival time,burst time");
		scanf("%s%d%d",pn[i],&ar[i],&bur[i]);
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			if(ar[i]<ar[j])
			{
				temp=ar[i];
				ar[i]=ar[j];
				ar[j]=temp;
				temp=bur[i];
				bur[i]=bur[j];
				bur[j]=temp;
				strcpy(t,pn[i]);
				strcpy(pn[i],pn[j]);
				strcpy(pn[j],t);
			}
		}
	}
	for(i=0;i<n;i++)
	{
		if(i==0)
		{
			st[i]=ar[i];
			wt[i]=st[i]-ar[i];
			fin[i]=st[i]+bur[i];
			tat[i]=fin[i]-ar[i];
		}
		else
		{
			st[i]=fin[i-1];
			wt[i]=st[i]-ar[i];
			fin[i]=st[i]+bur[i];
			tat[i]=fin[i]-ar[i];
		}
	}
	printf("\n pname arrival time burst time completion time tat time waiting time");
	for(i=0;i<n;i++)
	{
		printf("\n%s\t%d\t\t%d\t\t%d\t%d\t%d",pn[i],ar[i],bur[i],fin[i],tat[i],
        wt[i]);
		totwt+=wt[i];
		tottat+=tat[i];
	}
	printf("\n avgwt is %f",(totwt/n));
	printf("\n avgtat is %f",(tottat/n));
}

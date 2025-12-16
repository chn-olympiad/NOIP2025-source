#include<bits/stdc++.h>
using namespace std;
long long money;
long long m;
long long price[20000][10050],p[100000][3],n[100000],start[100000];
long long count(long long l)
{
	long long sum=2*(money/(p[l][0]+p[l][1]));
	if((money-(sum/2)*(p[l][0]+p[l][1]))>=p[l][0])
		sum+=1;
	return sum;
}
void init()
{
	for(int i=1;i<=m;i++)
	{
		price[i][1]=p[i][0];
		for(int j=2;j<=n[i];j++)
			price[i][j]=price[i][j-1]+p[i][(j-1)%2];
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
	cin>>m>>money;
	for(long long i=1;i<=m;i++)
	{	
		cin>>p[i][0]>>p[i][1];
		n[i]=count(i);
	}
	init();
	long long l,k,sum=0;
	long double mim=-10938,pe;
	long long ll;
	while(money>0)
	{
		mim=1091138;
		
		for(long long i=1;i<=m;i++)
		{
			if(start[i]==0) ll=1;
			else ll=start[i];
			for(long long j=ll;j<=n[i];j++)
			{
				pe=price[i][j]*1.0/(j-start[i]);
				if(price[i][j]==0) continue;
				if(money<price[i][j])
				{
					break;
				}
				if(mim>pe)
				{
					k=i;
					l=j;
					mim=pe;
				}
			}
		}
			
		money-=price[k][l];
		for(long long i=l+1;i<=n[k];i++)
			price[k][i]-=price[k][l];
		price[k][l]=0;
		if(k==0) 
		{
			break;
		}
		sum+=(l-start[k]);
		start[k]=l;
		k=0;l=0;
	}
	cout<<sum;	
	return 0;
}

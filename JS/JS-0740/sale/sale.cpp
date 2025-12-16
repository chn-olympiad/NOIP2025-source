#include<bits/stdc++.h>
using namespace std;
struct student
{
	long long x,y,z;
}b[50010];
long long c,t,n,m,a[50010],v[50010],one[50010],two[50010],theone[50010],thetwo[50010],numone,numtwo,sum,num;
bool cmp1(student num1,student num2)
{
	if(num1.x*2/num1.y==num2.x*2/num2.y)
	{
		if(num1.x==num2.y)
			return num1.z<num2.z;
		else
			return num1.x>num2.x;
	}
	else
		return num1.x*2/num1.y>num2.x*2/num2.y;
}
bool cmp2(long long num1,long long num2)
{
	return num1>num2;
}
void dfs(int k)
{
	if(k>n)
	{
		long long num1=0,num2=0,them=m;
		for(int i=1;i<=n;i++)
		{
			b[i].x=a[i];
			b[i].y=v[i];
			b[i].z=i;
		}
		for(int i=1;i<=numone;i++)
			theone[i]=one[i];
		for(int i=1;i<=numtwo;i++)
			thetwo[i]=two[i];
		sort(b+1,b+n+1,cmp1);
		for(int i=1;i<=n;i++)
		{
			if(them>=b[i].y)
			{
				them=them-b[i].y;
				num1=num1+b[i].x;
			}
			if(them==0)
				break;
		}
		them=m;
		long long thenum1=1,thenum2=1;
		sort(theone+1,theone+numone+1,cmp2);
		sort(thetwo+1,thetwo+numtwo+1,cmp2);
		while(1)
		{
			if((thenum2>numtwo||theone[thenum1]+theone[thenum1+1]>thetwo[thenum2])&&thenum1<numone&&them>=1)
			{
				them--;
				num2=num2+theone[thenum1];
				thenum1++;
			}
			else
			if(((thenum1==numone&&theone[thenum1]<thetwo[thenum2])||thenum1>numone||theone[thenum1]+theone[thenum1+1]<=thetwo[thenum2])&&them>=2&&thenum2<=numtwo)
			{
				them=them-2;
				num2=num2+thetwo[thenum2];
				thenum2++;
			}
			else
			if((thenum1==numone&&(them%2==1||theone[thenum1]>thetwo[thenum2])||thenum2>numtwo)&&them>=1)
			{
				them--;
				num2=num2+theone[thenum1];
				thenum1++;
			}
			else
				break;
		}
		if(num1==num2)
			sum=(sum+1)%998244353;
		return;
	}
	for(int i=1;i<=2;i++)
	{
		v[k]=i;
		if(i==1)
		{
			numone++;
			one[numone]=a[k];
		}
		if(i==2)
		{
			numtwo++;
			two[numtwo]=a[k];
		}
		dfs(k+1);
		v[k]=0;
		if(i==1)
		{
			one[numone]=0;
			numone--;
		}
		if(i==2)
		{
			two[numtwo]=0;
			numtwo--;
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	cin>>c>>t;
	while(t--)
	{
		numone=0;
		numtwo=0;
		sum=0;
		num=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i>=2&&a[i]!=a[i-1])
				num=1;
		}
		if(num==0)
		{
			sum=1;
			for(int i=1;i<=n;i++)
				sum=sum*2%998244353;
			cout<<sum<<endl;
		}
		else
		{
			dfs(1);
			cout<<sum<<endl;
		}
	}
	return 0;
}
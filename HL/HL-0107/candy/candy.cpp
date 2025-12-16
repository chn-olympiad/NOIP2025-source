#include<bits/stdc++.h>
using namespace std;
int a1[10002],a2[10002];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long m;
	int num=0;
	cin>>n>>m;
	int	ans=2e+5;
	for(int i=1;i<=n;i++)
	{
		cin>>a1[i]>>a2[i];
	}
	int *p=a1;
	int *q=a2;
	for(int i=1;i<=n;i++)
	{
		if(a1[i]==a2[i])
		{
			p++;
			q++;
		}
	}
	if(*p==a1[n])
	{
		sort(a1+1,a1+n+1);
		num=m/a1[1];
		cout<<num;
	}
	else
	{
		for(int i=1;i<=n;i++)
    	{
     	  if(a1[i]+a2[i]<ans) ans=a1[i]+a2[i];
    	}
		num=(m/ans)*2;
		int b;
    	b=m%ans;
    	sort(a1+1,a1+n+1);
    	for(int i=1;i<=n;i++)
    	{
     	  	if(b>=a1[i])
        	{
        		b=b/a1[i];
           		break;
        	}
        	else b=0;
    	}
    	num+=b;
    	cout<<num;
	}

	return 0;
}

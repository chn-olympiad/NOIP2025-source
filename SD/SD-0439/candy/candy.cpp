#include<bits/stdc++.h>
using namespace std;
long long one[100005],all;
long long n,money,two,iwant,mach,mach2;
long long candy1[100005],j=0,ans=0,bu=0,aaa,pu=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>money;
	cin>>one[1]>>two;
	all=one[1]+two;
	mach=all;
	iwant=1;
	mach2=two;
	for(int i=2;i<=n;i++)
	{
		cin>>one[i]>>two;
		all=one[i]+two;
		if(all<mach)
		{
			mach=all;
			iwant=i;
			mach2=two;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(one[i]<max(one[iwant],mach2))
		{
			j++;
			candy1[j]=one[i];
		}
	}
	sort(candy1+1,candy1+j+1);
	for(int i=1;i<=j;i++)
	{
		if(candy1[i]<one[iwant]&&candy1[i]<mach2&&money>=candy1[i])
		{
			money-=candy1[i];
			ans++;
			bu=i;
			if(i==j)pu=1;
		}
		else if(i!=j&&candy1[i]+candy1[i+1]<mach&&money>=candy1[i]+candy1[i+1])
		{
			money-=candy1[i]+candy1[i+1];
			ans+=2;
			i++;
			bu=i;
			if(i==j)pu=1;
		}
	}
	aaa=money/mach;
	money-=aaa*mach;
	ans+=aaa*2;	
	if(money>=min(one[iwant],candy1[bu+1])&&pu==0)ans++;
	cout<<ans<<endl;
	return 0;
} 

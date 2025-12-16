#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
int n,m;
long long ans=1;
int c,t;
int a[5004];
long long jiee[5007];
bool cmp(int a1,int a2)
{
	return a1>=a2;
}
long long cccc(int x,int y)
{
	if(x>y-x)x=y-x;
	long long kk=1,ll=1;
	for(int i=1;i<=x;++i)
	{
		kk*=i;ll*=(y-i+1);
	}
	return ll/kk%998244353;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{	
		scanf("%d",&n,&m);
		for(int i=1;i<=n;++i)
		{
			ans*=2;
			ans=(ans%998244353);
		}
		for(int i=1;i<=n;++i)
		{
			scanf("%d",&a[i]);
		}
		sort(a+1,a+1+n,cmp);
		int g=1;
		a[n+1]=998244353;
		for(int i=1;i<=n-1;++i)
		{
			int k=m-i+1;
			if(k<0)break;
			for(;g++;g<=i)
				if(a[g]/2<a[i])//g+1
				{
					g--;
					break;
				}
			
			 if(g<i&&a[g+1]/2<a[i]&&a[g+1]/2>=a[i+1])//s2
			 {
			 	int h=g;
				k-=2;
				if(k==0)ans-=1;	
				if(k>0&&k<=g)
				{//weiwan
					int h=g;
					while(a[h]/2>=a[i+1])h++;
					h--;
					h=min(h,i-1);
					ans+=(h-g)*(998244353-cccc(k,i-1));
					ans%=998244353;
				}
			 }
			 else if(g<i&&a[g+1]/2<a[i+1])//s3
			 {
			 	int h=g;
			 	k-=3;
			 	if(k==0)ans-=1;
			 	if(k>0&&k<=g)
			 	{
			 		while(a[h]/2>=a[i+2])h++;
			 		h=min(i-1,h);
			 		ans+=(h-g)*(998244353-cccc(k,i-1));
			 		ans%=998244353;
				}
			 }
			}
		cout<<ans<<endl;
			ans=1;
		memset(a+1,0,5003);
		memset(jiee+1,0,5003);
	}
	return 0;
}

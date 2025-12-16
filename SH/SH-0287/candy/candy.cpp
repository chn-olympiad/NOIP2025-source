#include<bits/stdc++.h>
using namespace std;
unsigned long long n,m;
struct djj
{
	long long st,lj;
	int xu;
}a[100100];
//long long st[100100]={ },nd[100100]={ },lj[100100]={ }
int cmp1(djj x,djj y)
{
	return x.lj<y.lj;
}
int cmp2(djj x,djj y)
{
	return x.st<y.st;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long double zuixiao=INT_MAX;
	for(int i=0;i<n;i++)
	{
		int nd;
		cin>>a[i].st>>nd;
		a[i].lj=a[i].st+nd;
		a[i].xu=i;
		if(zuixiao>a[i].lj)
		{
			zuixiao=a[i].lj;
		}
	}
	sort(a,a+n,cmp2);
//	cout<<zuixiao<<endl;
	zuixiao/=2;
	long double cha=0;
	long double leiji=0;
	long long ans=0;
//	cout<<zuixiao<<endl;
	int j=0,j1=0,j2=0;
	for(int i=0;i<n;i++)
	{
		cha=cha-zuixiao+a[i].st;
		if(cha>0||a[i].st>zuixiao||m-leiji-a[i].st<0)
		{
			j=i;
//			cout<<a[i].st<<' '<<a[i].lj-a[i].st<<' '<<a[i].lj<<endl;
			break;
		}
		leiji+=a[i].st;
		ans++;
	}
//	for(int i=0;i<=100;i++)
//	{
//		cout<<a[i].st<<' '<<a[i].lj-a[i].st<<' '<<a[i].lj<<endl;
//	}
	m-=leiji;
//	cout<<zuixiao<<endl;
	zuixiao*=2;
//	cout<<j<<' '<<ans<<' '<<zuixiao<<endl;
//	cout<<leiji<<' '<<m<<endl;
	long long ans1=max(ans+m/long(zuixiao)*2,ans+1+(m-a[j].st)/long(zuixiao)*2);
	long long ans2=0;
	if(j>=1) ans2=max(ans+m/long(zuixiao)*2,ans-1+(m+a[j-1].st)/long(zuixiao)*2);
//	if(j1) ans=max(ans+m/long(zuixiao)*2,ans+2+(m-a[j].st-a[j1].st)/long(zuixiao)*2);
//	if(j2) ans=max(ans+m/long(zuixiao)*2,ans+3+(m-a[j].st-a[j1].st-a[j2].st)/long(zuixiao)*2);
//	ans=ans+m/long(zuixiao)*2;
	cout<<max(ans1,ans2);
	return 0;
 } 

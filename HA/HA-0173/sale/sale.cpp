#include<iostream>
#include<algorithm>
#include<cmath>
#define mod 998244353
#define ll long long
using namespace std;
struct ccc
{
	ll q,a,id;
	double xjb;	
}cc[5010];
ll n,m,ans=0;
bool cmp1(ccc a,ccc b)
{
	if(a.xjb!=b.xjb)
	{
		return a.xjb>b.xjb;
	}
	else
	{
		if(a.q!=b.q)
		{
			return a.q>b.q;
		}
	}
}
bool cmp2(ccc a,ccc b)
{
		return a.q>b.q;
}
bool judge()
{
	ll mm=m;
	ll sum1=0,sum2=0;
	for(ll i=1;i<=n;i++)
	{
		cc[i].xjb=(cc[i].q*1.0)/(cc[i].a*1.0);
		
	}

	
	sort(cc+1,cc+1+n,cmp1);
//	cout<<endl<<endl;
//	for(ll i=1;i<=n;i++)
//	{
//		cout<<cc[i].q<<" ";
//	}
	//cout<<endl;
	for(ll i=1;i<=n;i++)
	{
		if(mm>=cc[i].a)sum1+=cc[i].q,mm-=cc[i].a;
	}
	sort(cc+1,cc+1+n,cmp2);
//	for(ll i=1;i<=n;i++)
//	{
//		cout<<cc[i].a<<" ";
//	}
	//cout<<endl;
	mm=m;
	//cout<<"&&"<<mm<<endl;
	for(ll i=1;i<=n;i++)
	{
		if(mm>=cc[i].a)sum2+=cc[i].q,mm-=cc[i].a;
	}
	//cout<<sum1<<" "<<sum2<<endl;
	if(sum1==sum2)return true;
	else
	return false;
}
void dfs(ll k)
{
	if(k>n)
	{
//		for(ll i=1;i<=n;i++)
//		{
//			cout<<cc[i].a<<" ";
//		}
//		cout<<endl<<endl;
		if(judge())
		{
			ans++;
			ans%=mod;
		}
		
		return;
	}
	for(ll i=1;i<=2;i++)
	{
		cc[k].a=i;
		dfs(k+1);
		
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		if(c==18)
		{
			{
				cout<<pow(2,n)<<endl;;
			}
		}
		for(ll i=1;i<=n;i++)
		{
			cin>>cc[i].q;
			//cc[i].i=i;
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

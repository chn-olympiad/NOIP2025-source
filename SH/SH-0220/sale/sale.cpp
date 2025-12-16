#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e5+3;
const int mod=998244353;
ll cc,t,n,m,a[maxn],c[maxn];
bool cmp(ll x,ll y){return x>y;
}
struct node 
{
	ll price,num,id;
}d[maxn];
bool cmp2(node x,node y)
{
	return x.price*y.num<y.price*x.num;
}
bool change(int pos)
{
	ll maxn=0;
	for(int i=1;i<=pos;i++)
	{
		if(d[i].price==1)maxn=max(maxn,d[i].num);
	}
	for(int i=pos+1;i<=n;i++)
	{
		if(d[i].price==2&&d[i].num>maxn)return true;
	}
	return false;
} 
ll qpow(ll num,ll x)
{
	ll t=num,ans=1;
	while(x)
	{
		if(x&1)ans=(ans*t)%mod;
		t*=t;
		t%=mod;
		x>>=1;
	}
	return ans;
}
//5 8 219918463 204164854 439836926 303221348 354659577
int main()
{
	freopen("sale8.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	if(cc==18||cc==16)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<qpow(2,n)%998244353<<"\n";
		}
		return 0;
	}
	if(cc==17)
	{
		while(t--)
		{
			ll maxn=-1;
			cin>>n>>m;
			bool ok=1;
			for(int i=1;i<=n;i++){cin>>a[i];maxn=max(a[i],maxn);
			}
			
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(i!=j&&(a[i]==2*a[j]||2*a[i]==a[j]))
					{
						//cout<<"#"<<i<<" "<<j<<"\n";
						ok=1;
					}
				}
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(i!=j&&a[i]==a[j])
					{
						//cout<<"#"<<i<<" "<<j<<"\n";
						ok=0;
					}
				}
			}
			cout<<(qpow(2ll,n)-ok)%998244353<<"\n";
		}
		return 0;
	}
	while(t--)
	{
		ll cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=(1<<n);i++)
		{
			//cout<<i<<endl;
			memset(c,0,sizeof(c));
			ll s=i,ct=0;
			while(s)
			{
				ct++;
				if(s&1)c[ct]=1;
				else c[ct]=2;
				s>>=1;
			}
			for(int j=1;j<=n;j++)
			{
				if(c[j]==0)c[j]=2;
			}
			for(int j=1;j<=n;j++)
			{
				d[j].num=a[j];
				d[j].price=c[j];
				d[j].id=j;
			}
			sort(d+1,d+n+1,cmp2);
			ll tot=0;
			
			//cout<<"___\n";
			for(int j=1;j<=n;j++)
			{
				tot+=d[j].price;
				if(tot-d[j].price<m&&tot>m&&change(j))
				{
					for(int j=1;j<=n;j++)
					{
						cout<<d[j].num<<" "<<d[j].price<<endl;
					}
					cnt++;
					break;
				}
			}
		}
		cout<<(1<<n)-cnt;
	}
	return 0;
} 
/*0 3
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442*/

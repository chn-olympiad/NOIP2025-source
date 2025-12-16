#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+10;
int n,q,l,r;
ll a[N],tr[N<<2];
ull ans,tmp;
void fix(int p,int l,int r,int s,int t,ll val)
{
	if(l>=s&&r<=t)
	{
		tr[p]=max(tr[p],val);
		return;
	}
	int mi=l+r>>1;
	if(mi>=s)fix(p<<1,l,mi,s,t,val);
	if(mi<t)fix(p<<1|1,mi+1,r,s,t,val);
}
ll query(int p,int l,int r,int k)
{
	if(l==r)return tr[p];
	int mi=l+r>>1;
	ll res;
	if(k<=mi)res=query(p<<1,l,mi,k);
	else res=query(p<<1|1,mi+1,r,k);
	return max(res,tr[p]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>l>>r;
		ans=0;
		memset(tr,0xcf,sizeof(tr));
		for(int len=l;len<=r;len++)
		{
			for(int j=1;j<=n;j++)
			{
				int k=j+len-1;
				if(k>n)break;
				ll val=a[k]-a[j-1];
				fix(1,1,n,j,k,val);
			}
		}
		for(int j=1;j<=n;j++)
		{
			tmp=(ull)query(1,1,n,j);
			tmp*=j;
			ans^=tmp;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

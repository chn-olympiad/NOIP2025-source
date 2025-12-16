#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned long long 
#define lowbit(x) (x&(-x))
const int N=5e4+10,M=1e7+10;
typedef pair<int,ll> PII;
int a[N];
int n,q;
ll d[4*N],c[N],s[N];
struct node
{
	int l,r;
	ll x;
}b[M];
bool cmp(node q,node w){return q.l<w.l;}
void upd(int p,ll x)
{
	while(p)
	{
		c[p]=max(c[p],x);
		p-=lowbit(p);
	}
}	
ll ask(int p)
{
	ll res=-1e18;
	while(p<=n)
	{
		res=max(res,c[p]);
		p+=lowbit(p);
	}
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+a[i];
	while(q--)
	{
		int l,r,m=0,p=1;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++) c[i]=-1e18;
		for(int i=1;i<=n;i++)
			for(int j=i+l-1;j<=min(n,i+r-1);j++)
				b[++m]={i,j,s[j]-s[i-1]};
		sort(b+1,b+1+m,cmp);
		for(int i=1;i<=n;i++)
		{
			while(p<=m&&b[p].l<=i)
			{
				upd(b[p].r,b[p].x);
				p++;
			}
			ull t=ask(i);
			ans^=1ull*i*t;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

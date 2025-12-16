#include <bits/stdc++.h>
#define iinf 0x3f3f3f3f
#define linf 0x3f3f3f3f3f3f3f3fll
#define i64 long long
#define u64 unsigned long long
#define prs " \n"
#define mods 998244353
using namespace std;
const int N=5010;
int ctt,t;
int n,m;
i64 a[N],res2;
i64 o,ans;
bitset<N> vis;
struct loiu
{
	float val;
	int idx,wv;
}b[N];
bool cmp(loiu o1,loiu o2)
{
	if(o1.val==o2.val)
	{
		if(a[o1.idx]==a[o2.idx]) return o1.idx<o2.idx;
		return a[o1.idx]>a[o2.idx];
	}
	return o1.val>o2.val;
}
void dfs(int t,i64 r)
{
	if(t>m) return;
	res2=max(res2,r);
	for(int i=1;i<=n;i++)
	{
		if(vis[i]) continue;
		vis[i]=1;
		dfs(t+b[i].wv,r+a[b[i].idx]);
		vis[i]=0;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>ctt>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(o=0;o<(1<<n);o++)
		{
			for(int i=1;i<=n;i++)
			{
				if((o>>(i-1))&1) b[i]={a[i]*1.0f/2.0f,i,2};
				else b[i]={a[i],i,1};
			}
			sort(b+1,b+n+1,cmp);	
			i64 res1=0;
			int mb=m;
			for(int i=1;i<=n;i++)
			{
				if(mb<b[i].wv) continue;
				res1=res1+a[b[i].idx],mb-=b[i].wv;
			}
			res2=0;
			vis.reset();
			dfs(0,0);
			ans=(ans+(res2==res1))%mods;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

/*
5 8
770036350 385018175 349865773 306627646 385018175
*/

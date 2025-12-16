#include <bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define of(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
#define P_B push_back
const int inf=0x3f3f3f3f;
const ll INF=9e18;
const int N=8010;
vector<int> no[N];
int sze[N],fa[N];
ll res;
bool vis[N];
void init()
{
//	vector<int> noo;
	fo(i,0,8005) no[i].clear();
	memset(vis,0,sizeof(vis));
	memset(fa,0,sizeof(fa));
	memset(sze,0,sizeof(sze));
}
void ycl(int now,int fat)
{
	for(auto nxt : no[now])
	{
		if(fat==nxt) continue;
		ycl(nxt,now);
		sze[now]+=sze[nxt];
	}
	++sze[now];
}
void dfs(int now)
{
//	cout<<"now:"<<now<<endl;//
	if(now==-1) return ;
	if(vis[now])
	{
		int cnt=sze[now];
		res+=cnt;
	}
	dfs(fa[now]);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int T;cin>>T;
	while(T--)
	{
		init();
		int n,m;cin>>n>>m;
		fo(i,2,n)
		{
			int p;cin>>p;
			no[p].P_B(i);
			fa[i]=p; vis[p]=1;
		}
		ycl(1,-1);
		fa[1]=-1;
		ll ans=1;
		fo(i,1,n) 
			if(!vis[i])
			{
				res=1;
				dfs(i);
				ans=max(ans,res);
			}
		cout<<ans<<endl;
	}
	return 0;
}
/*
in1:

out1:

*/

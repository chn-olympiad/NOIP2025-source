#include<bits/stdc++.h>
#define rg register int
#define fo(i,l,r) for(rg i=(l);i<=(r);i++)
#define dfo(i,r,l) for(rg i=(r);i>=(l);i--)
#define fe(i,x) for(rg i=hd[x];i;i=nex[i])
#define frein freopen("in.txt","r",stdin)
#define freout freopen("out.txt","w",stdout)
#define fre(p) freopen(#p".in","r",stdin),freopen(#p".out","w",stdout)
#define vi vector<int>
#define eb emplace_back
#define pii pair<int,int>
#define fir first
#define sec second
#define mkp make_pair
#define db double
#define i8 __int128
#define ll long long
#define ull unsigned long long
using namespace std;
bool deb=1;
void ck(){if(!deb)return;cerr<<"\n";}
template<typename T,typename...R>void ck(T x,R...y){if(!deb)return;cerr<<x<<" ",ck(y...);}
void Bz_(){if(!deb)return;cerr<<"----------------------------------------------------\n";}
#define Bz Bz_()
void outa(int l,int r,int *a){if(!deb)return;fo(i,l,r)cerr<<a[i]<<" ";cerr<<"\n";}
const int N=4005;
int T,n,m,x,ans;
vi e[N];
int a[N],d[N],f[N];
void get(int x)
{
	for(int y:e[x])d[y]=d[x]+1,get(y),f[x]=max(f[x],f[y]+1);
}
bitset<N>b[N];int s;
void cal(int x)
{
	b[x].reset(),b[x][a[x]]=1;
	for(int y:e[x])cal(y),b[x]|=b[y];
	fo(i,0,n-1)if(b[x][i]==0)
	{
		s+=i;break;
	}
}
void dfs(int x)
{
	if(x==n+1)
	{
		s=0,cal(1);
		ans=max(ans,s);
//		ck(s);exit(0);
		return;
	}
	fo(i,0,n-1)a[x]=i,dfs(x+1);
}
void solve()
{
	cin>>n>>m;ans=0;
	fo(i,1,n)e[i].clear();
	fo(i,2,n)cin>>x,e[x].eb(i);
	get(1);
	if(n<=7)dfs(1);
	fo(i,1,n)a[i]=f[i];
	s=0,cal(1);
	ans=max(ans,s);
	cout<<ans<<"\n";
}
int main()
{
//	frein;
	fre(tree);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)solve();
	return 0;
}



























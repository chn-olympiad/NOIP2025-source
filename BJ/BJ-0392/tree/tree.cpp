#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
ll read(){
	ll k=0;char c=getchar_unlocked();bool flag=0;
	while(!isdigit(c)){if(c=='-')flag=1;c=getchar_unlocked();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar_unlocked();}
	if(flag){return -k;}return k;
}
char readc(){
	char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	return c;
}
string reads(){
	string s="";char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	while(isgraph(c)){s+=c;c=getchar_unlocked();};
	return s;
}
const int N=8010;
int n,m,dp[N][N],a[N],b[N],ans,res,siz[N];
vector<int>g[N];
set<int> dfs(int x,int f){
	set<int>tmp;
	tmp.insert(a[x]);
	for(int i:g[x]){
		if(i==f)continue;
		auto ttmp=dfs(i,x);
		for(auto j:ttmp)tmp.insert(j);
	}
	//cout<<"col:";
	//for(int i=1;i<=n;++i)cout<<a[i]<<" ";
	//cout<<"\nnow:"<<x<<"\n";
	//for(int i:tmp)cout<<i<<" ";
	//cout<<res<<"\n";
	int cnt=0;
	bool flag=1;
	for(int i:tmp){
		if(cnt!=i){
			res+=cnt;
			flag=0;
			break;
		}
		++cnt;
	}
	if(flag)res+=cnt;
	return tmp;
}
bool check(){
	for(int i=1;i<=n;++i)b[i]=a[i];
	sort(b+1,b+1+n);
	for(int i=1;i<=n;++i)if(b[i]>=i)return 0;
	return 1;
}
void DFS(int p){
	if(p==n+1){
		if(!check())return ;
		res=0;
		dfs(1,0);
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<n;++i){
		a[p]=i;
		DFS(p+1);
	}
	return ;
}
void dfs2(int x,int f){
	siz[x]=1;
	for(int i:g[x]){
		if(i==f)continue;
		dfs2(i,x);
		siz[x]+=siz[i];
	}
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read();m=read();
		for(int i=2;i<=n;++i){
			int x=read();
			g[x].pb(i);
			g[i].pb(x);
		}
		if(n<=7){
			DFS(1);
			cout<<ans<<"\n";
			for(int i=1;i<=n;++i)g[i].clear();
		}
		else if(m<=2){
			dfs2(1,0);
			sort(siz+1,siz+1+n);
			ll ans=0;
			int ma=-1;
			for(int i=1;i<n;++i){
				if(siz[i]==1)continue;
				ans+=siz[i]+1;
				ma=max(ma,siz[i]);
			}
			ans+=ma+1;
			cout<<ans<<"\n";
			for(int i=1;i<=n;++i)siz[i]=0,g[i].clear();
		}
	}
	return 0;
}

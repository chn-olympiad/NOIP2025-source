#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define N 8005
#define mod 998244353
#define pii pair<int,int>
#define x first
#define y second
#define inf 2e18
using namespace std;
int T=1,n,m,siz[N],a[N],b[N],col[20],aoao[N],las[500005];
vector<int>e[N];
void add(int a,int b){
	e[a].push_back(b);
}
int res=0,mx=0;
void dfs(int u){
	for(auto j:e[u]){
		dfs(j);
		b[u]|=b[j];
	}
	res+=las[b[u]];
}
void work(int u){
	if(u>n){
		for(int i=1;i<=n;i++){
			b[i]=1<<a[i];
		}
		res=0;
		dfs(1);
		if(res>mx){
			mx=res;
		}
		return;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		work(u+1);
	}
}
void init(){
	for(int i=0;i<1<<18;i++){
		las[i]=18;
		for(int j=0;j<18;j++){
			if(!(i>>j&1)){
				las[i]=j;
				break;
			}
		}
	}
}
int dep[N],cnt[N];
void dfs1(int u){
	cnt[dep[u]]++;
	for(auto j:e[u]){
		dep[j]=dep[u]+1;
		dfs1(j);
	}
}
void solve(int cs){
	if(!cs)return;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		add(x,i);
	}
	if(n<=7){
		work(1);
		cout<<mx<<'\n';
	}
	else{
		if(e[1].size()==n-1){
			cout<<n+1<<'\n';
			return;
		}
		memset(cnt,0,sizeof cnt);
		dfs1(1);
		cout<<cnt[0]+cnt[1]+1+cnt[2]*2+1<<'\n';
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	init();
	cin>>T;
	for(int cs=1;cs<=T;cs++){
		solve(cs);
	}
//	cerr<<clock()*1.0/CLOCKS_PER_SEC<<'\n';
	return 0;
}

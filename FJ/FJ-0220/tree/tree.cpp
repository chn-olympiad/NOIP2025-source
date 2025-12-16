#include<bits/stdc++.h>
#define ll long long
using namespace std;
void read(int &x){int f=1;x=0;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}x=x*f;}
const int N=20;
bool bg;
int t,n,m;
vector<int>g[8008];
ll dp[N][1<<N];
int w[1<<N],siz[N];
bool ed;
void work(int x){
	siz[x]=1;
	for(int i:g[x]){
		work(i);siz[x]+=siz[i];
	}
	for(int i=0;i<(1<<n);i++)dp[x][i]=-998244353;
	dp[x][0]=0;
	for(int v:g[x]){
		vector<int>ccc;
		for(int i=0;i<(1<<n);i++)if(dp[v][i]>=0)ccc.push_back(i);
		ll tmp[1<<N];
		for(int i=0;i<(1<<n);i++)tmp[i]=dp[x][i];
		for(int i=0;i<(1<<n);i++){
			if(dp[x][i]==-998244353)continue;
			for(int j:ccc){
				tmp[i|j]=max(tmp[i|j],dp[x][i]+dp[v][j]);
			}
		}
		for(int i=0;i<(1<<n);i++)dp[x][i]=tmp[i];
	}
	for(int i=(1<<n);i>=0;i--){
		for(int j=0;j<n;j++){
			if(((i>>j)&1)==0){
				dp[x][i|(1<<j)]=max(dp[x][i|(1<<j)],dp[x][i]+w[i|(1<<j)]);
			}
		}
	}
}
void solve(){
	for(int i=1;i<=n;i++)g[i].clear();
	read(n);read(m);
	for(int u,v=2;v<=n;v++){
		read(u);g[u].push_back(v);
	}
	work(1);
	ll maxx=0;
	for(int i=1;i<(1<<n);i++){
		maxx=max(maxx,dp[1][i]);
	}
	cout<<maxx<<'\n';
}
int main(){
//	cerr<<(&bg-&ed)/1024.0/1024.0<<endl;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	for(int i=0;i<=(1<<18);i++){
		for(int j=0;j<=19;j++){
			if(((i>>j)&1)==0){
				w[i]=j;break;
			}
		}
//		cout<<i<<' '<<w[i]<<endl;
	}
	read(t);
	while(t--){
		solve();
	}
	return 0;
}


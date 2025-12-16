#include<bits/stdc++.h>
#define md 998244353
#define rd read()
#define N 10
#define int long long
#define gc getchar()
#define inf LONG_LONG_MAX
using namespace std;
int n,p[N],w[N],ans;
vector<int>v[N];
inline int read(){
	int x=0,f=1;char c=gc;
	while(!('0'<=c&&c<='9')&&c!='-') c=gc;
	if(c=='-') f=-1;
	while('0'<=c&&c<='9') x=x*10+c-'0',c=gc; 
	return x;
}
int vis[N];
inline int chk(){
	int res=0;
	for(int i=1;i<=n;i++){
		memset(vis,0,sizeof(vis));
		for(int j:v[i]){
			vis[w[j]]=1;
		}
		for(int k=0;k<=n;k++) if(!vis[k]){res+=k;break;}	
	}
	return res;
}
inline void dfs(int x){
	if(x>n) return ans=max(ans,chk()),void();
	for(int i=0;i<=n-1;i++) w[x]=i,dfs(x+1);
}
inline void sol(){
	n=rd;rd;ans=0;for(int i=1;i<=n;i++) v[i].clear(),v[i].push_back(i);
	for(int i=2;i<=n;i++) p[i]=rd;	
	for(int i=n;i>=2;i--){
		for(int j:v[i]) v[p[i]].push_back(j);
	}
	dfs(1);cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=rd;
	while(T--) sol(); 
	return 0;
} 

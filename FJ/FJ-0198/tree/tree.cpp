#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
inline int read();
const int N = 22;
int aa[N];
int dp[N][N];
unordered_map<int,int> mp; 
int get_last(int x){
	x = ~x;
	int last = x & -x;
	return mp[last];
}
int fa[N];
int h[N],e[N],ne[N],idx;
void add(int a,int b){
	e[idx] = b;ne[idx] = h[a];h[a] = idx++;
}
int sz[N];
int n,m;
int col[N];
int ans1=0;
int ans=0;
void dfs1(int x){
	dp[x][col[x]] = 1;
	for(int i=h[x];i!=-1;i=ne[i]){
		int j = e[i];
		dfs1(j);
		for(int k=0;k<=n;k++){
			if(dp[j][k] == 1) dp[x][k] = 1;
		}
	}
	for(int i=0;i<=n;i++){
		if(!dp[x][i]){
			ans1+=i;
			break;
		}
	}
	
}
void cal(){
	ans1 = 0;
	dfs1(1);
	ans = max(ans,ans1);
}
void dfs(int x){
	if(x == n + 1){
		cal();
	}
	else{
		for(int i=0;i<=n;i++){
			col[x] = i;	
			dfs(x + 1);
		}
		
	}
}
void solve(){
	memset(h,-1,sizeof h);
	ans=0,ans1=0;
	n=read();m=read();
	for(int i=2;i<=n;i++){
		fa[i] = read();
		add(fa[i],i);
	}
	dfs(1);
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int p = 1;
	mp[0] = 1;
	for(int i=1;i<=20;i++){
		p*=2;
		mp[p]=i;
	}
	int t = read();
	while(t--){
		solve();
	}
	
}
inline int read(){
	char x =getchar();
	int res =0;
	int f = 1;
	while(x < '0' || x > '9'){
		if(x == '-') f = -1;
		x=getchar();
	}
	while(x >='0' && x <='9'){
		res = res * 10 + (x - '0');
		x = getchar();
	}
	return res * f;
}


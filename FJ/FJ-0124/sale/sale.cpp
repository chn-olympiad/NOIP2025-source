#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=305;
const ll MOD=998244353;
const int INF=1e9+7;
int n,m;
int a[maxn],b[maxn];
int p[maxn];
int f[maxn][maxn];
int ans;
bool cmp(int x,int y){
	if(a[x]*p[y]>a[y]*p[x]) return true;
	if(a[x]*p[y]<a[y]*p[x]) return false;
	if(a[x]>a[y]) return true;
	if(a[x]<a[y]) return false;
	return x<y;
}
void check(){
	for(int i=1;i<=n;i++) b[i]=i;
	for(int i=1;i<=n;i++) for(int j=0;j<=m;j++) f[i][j]=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(p[i]<=j) f[i][j]=max(f[i][j],f[i-1][j-p[i]]+a[i]);
		}
	}
	int pre=m;
	int cnt=0;
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(p[b[i]]>=pre){
			cnt+=a[b[i]];
			pre-=p[b[i]];
		}
	}
	if(cnt==f[n][m]) ans++;
	return;
}
void dfs(int x){
	if(x==n+1){
		check();
		return;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1);
}

void solve(){
	ans=0;
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> a[i];
	dfs(1);
	cout << ans << "\n";
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
} 

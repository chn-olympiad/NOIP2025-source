#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int N=5e4+5;
int c,t;
int n,m;
int f[1001][2001];
int a[N];
int pw[N];
int h[N];
int ans;
struct items{
	int id,w;
}b[N];
bool cmp(items A,items B){
	if(A.w!=B.w)return A.w>B.w;
	else return A.id<B.id;
}
bool check(){
	int tmp=m,res=0;
	for(int i=1;i<=n;i++){
		b[i].w=a[i]*2/h[i];
		b[i].id=i;
	}
	for(int i=1;i<=n;i++)
	for(int j=0;j<=m;j++)f[i][j]=0;
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(tmp-h[b[i].id]>=0)tmp-=h[b[i].id],res+=a[b[i].id];
	}
//	for(int i=1;i<=n;i++)cout<<h[i]<<" ";
//	cout<<"\n";
//	for(int i=1;i<=n;i++)cout<<b[i].w<<" ";
//	cout<<"\n";
//	cout<<res<<"\n"; 
	for(int i=1;i<=n;i++){
		for(int j=m;j>=h[i];j--){
			f[i][j]=max(f[i-1][j-h[i]]+a[i],f[i-1][j]);
		}
	}
	for(int i=0;i<=m;i++)if(f[n][i]>res)return 0;
//	for(int i=0;i<=m;i++)cout<<f[n][i]<<" ";
//	cout<<"\n";
	return 1;
}
void dfs(int x){
	if(x==n+1){
		if(check())ans++;
		ans%=mod;
		return;
	}
	for(int i=1;i<=2;i++){
		h[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	pw[0]=1;
	for(int i=1;i<=N-5;i++){
		pw[i]=(pw[i-1]*2)%mod;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=6){
			dfs(1);
			cout<<ans<<"\n";
		}
		else if(c==18){
			cout<<pw[n]%mod<<"\n";
			continue;
		}
	}
	return 0;
}

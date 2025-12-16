#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PI pair<double,int>
#define ls rt*2
#define rs rt*2+1
const int N=5e3+10;
const double C=1e-10;
const int INF=1e14;
const int Mod=998244353;
int a[N]; 
int w[N];
int n,m;
int c,t;
int ans;
int dp[N][N];
int frac[N];
struct Node{
	int a,w;
	double v;
}b[N];
bool cmp(Node a,Node b){
	if(a.v==b.v){
		return a.a>b.a;
	}
	return a.v>b.v;
}
void dfsclear(){
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=0;
		}
	}
}
void calc(){
//	for(int i=1;i<=n;i++){
//		cout<<w[i]<<" ";
//	}
//	cout<<"\n";
	dfsclear();
	int res=0,mm=m,maxn=-INF;
	for(int i=1;i<=n;i++){
		b[i].v=a[i]*1.0/w[i]*1.0;
		b[i].a=a[i],b[i].w=w[i];
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(mm>=b[i].w){
			res+=b[i].a;
			mm-=b[i].w;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=dp[i-1][j];
		}
		for(int j=0;j+w[i]<=m;j++){
			dp[i][j+w[i]]=max(dp[i][j+w[i]],dp[i-1][j]+a[i]);
		}
	}
	for(int i=0;i<=m;i++){
		maxn=max(maxn,dp[n][i]);
	}
//	cout<<res<<" "<<maxn<<"\n";
//	cout<<"-----\n";
	if(res>=maxn){
		(ans+=1)%=Mod;
	}
	return;
}
void solve(int x){
	if(x>n){
		calc();
		return;
	}
	w[x]=1;
	solve(x+1);
	w[x]=2;
	solve(x+1);
	return;
}
int quick_pow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			(res*=a)%=Mod;
		}
		(a*=a)%=Mod;
		b>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<quick_pow(2,n)<<"\n";
			continue;
		}
		if(n<=10){
			solve(1);
			cout<<ans<<"\n";
			continue;
		}
	}
	
	return 0;
}
/*
20pts+4pts+
*/
 

#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m,dp[505][505],cnt=0,d[505];
double e[505],f[505];
const int mod=998244353;
struct node{
	double a=0,w=0,id;
	double v;
}b[50005];
bool cmp(node x,node y){
	if(x.v==y.v){
		if(x.a==y.a){
			return x.id<y.id;
		}else{
			return x.a>y.a;
		}
	}else{
		return x.v>y.v;
	}
}
void solve(){
	long long sumn=0,maxn=m;
	sort(b+1,b+n+1,cmp);
	for(int j=1;j<=n;j++){
		if(maxn>=b[j].w){
			maxn-=b[j].w;
			sumn+=b[j].a;
		}else{
			continue;  
		}
//		cout<<maxn<<endl;
	}
	if(sumn==dp[n][m]){
		cnt++;
	}

//	for(int j=1;j<=n;j++){
//		cout<<b[j].v<<" "<<b[j].a<<" "<<b[j].w<<" "<<sumn<<" "<<dp[n][m]<<endl;
//	}
//	cout<<endl;
}
void dfs(int k,int q){
	if(k>n){
		for(int j=1;j<=n;j++){
			b[j].w=d[j];
			b[j].a=e[j];
//			cout<<d[j]<<" ";
		}
//		cout<<endl;
		for(int j=0;j<=n;j++){
			for(int s=0;s<=n;s++){
				dp[j][s]=0;
			}
		}
		
		for(int j=1;j<=n;j++){
			for(int s=1;s<=m;s++){
				long long tp=b[j].w,tp1=b[j].a;
				if(s-tp<0){
					dp[j][s]=dp[j-1][s];
					continue;
				}
				dp[j][s]=max(dp[j-1][s],dp[j-1][s-tp]+tp1);
			}
		}
		for(int j=1;j<=n;j++){
			b[j].v=double(b[j].a/b[j].w);
//			cout<<b[j].v<<endl;
		}
		solve();
//		cout<<endl;
//		cout<<dp[n][m]<<" "<<sumn<<endl;
		return;
	}
	d[k]=q;
	dfs(k+1,1);
	dfs(k+1,2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		cnt=0;
		scanf("%lld%lld",&n,&m);
		for(int j=1;j<=n;j++){
			cin>>b[j].a;
			e[j]=b[j].a;
			b[j].id=j;
		}
		dfs(1,1);
		dfs(1,2);
		long long p=(cnt/2)%mod;
		printf("%lld\n",p);
	}
	return 0;
}


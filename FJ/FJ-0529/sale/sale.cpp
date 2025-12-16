#include<bits/stdc++.h>
using namespace std;
int _c_,t;
int n,m;
int a[5001];
long long dp[10010];
int w[5001];
struct ra{
	long long a,w;
	int bh;
}b[5001];
long long s=0;
long long maxs(){
	for(int i=1;i<=m;i++){
		dp[i]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			if(w[i]<=j){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
	}
	return dp[m];
}
bool c(ra x,ra y){
	if(x.a*y.w==y.a*x.w){
		if(x.a==y.a){
			return x.bh<y.bh;
		}
		return x.a>y.a;
	}
	return x.a*y.w>y.a*x.w;
}
long long rs(){
	for(int i=1;i<=n;i++){
		b[i].a=a[i];
		b[i].w=w[i];
		b[i].bh=i;
	}
	sort(b+1,b+n+1,c);
	int o=m;
	long long s=0; 
	for(int i=1;i<=n;i++){
		if(o>=b[i].w){
			o-=b[i].w;
			s+=b[i].a;
		}
	}
	return s;
}
void dfs(int u){
	if(u==n+1){
		if(maxs()==rs()){
			s++;
			s%=998244353;
		}
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale1.in","r",stdin);
//	freopen("sale.ans","w",stdout);
	cin>>_c_>>t;
	for(int ___=1;___<=t;___++){
		s=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<s<<"\n";
	}
	return 0;
}
//10:26 kaishi
//11:26 jieshu

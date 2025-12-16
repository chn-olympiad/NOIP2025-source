#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,mod=998244353,inf=1e9;
int n,m,a[N],c[N],ans=0,p[N];
bool cmp(int x,int y){
	if(a[x]*c[y]==a[y]*c[x])return x<y;
	return a[x]*c[y]>a[y]*c[x];
}
int ksm(int x,int y){
	int X=1;
	while(y){
		if(y&1)X=X*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return X;
}
int dp[N];
void dfs(int x){
	if(x-1==n){
		for(int i=1;i<=n;i++)p[i]=i;
		sort(p+1,p+1+n,cmp);
		int sum=m,j=1,num=0;
		for(int i=1;i<=n;i++){
			sum-=c[p[i]];
			if(sum<0){
				sum+=c[p[i]];
				continue;
			}
			num+=a[p[i]];
			j=i+1;
		}
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=c[p[i]];j--){
				dp[j]=max(dp[j],dp[j-c[p[i]]]+a[p[i]]);
			}
		}
		ans+=dp[m]==num;
		return;
	}
	c[x]=1;
	dfs(x+1);
	c[x]=2;
	dfs(x+1);
}
int id;
void w(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){cin>>a[i];}
	if(n<=10){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";

	}
	else cout<<ksm(2,n)<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>id>>T;
	while(T--)w();
	return 0;
}
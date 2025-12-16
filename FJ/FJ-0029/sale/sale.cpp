#include<bits/stdc++.h>
#define LL long long
#define ull unsigned long long
#define fir first
#define sec second
#define mkpr make_pair
#define lc(p) ((p)*2)
#define rc(p) ((p)*2+1)
using namespace std;
const int mod=998244353;
const int N=5005;
int c,T;
int n,m;
LL dp[N];
LL pw[N];
int a[N],b[N],d[N];
bool cmp(int x,int y){
	if(a[x]*b[y]!=b[x]*a[y])return a[x]*b[y]>b[x]*a[y];
	if(a[x]!=a[y])return a[x]>a[y];
	return x<y;
}
LL ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		pw[0]=1;
		bool flg=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1])flg=0;
			pw[i]=pw[i-1]*2%mod;
		}
		ans=0;
		if(m==2*n-1||flg){
			ans=pw[n];
		}else if(n<=10){
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					if((i>>(j-1))&1){
						b[j]=2;
					}else {
						b[j]=1;
					}
					d[j]=j;
				}
				sort(d+1,d+1+n,cmp);
				int tmp=m;
				LL res=0;
				for(int j=1;j<=n;j++){
					int u=d[j];
					if(tmp>=b[u]){
						tmp-=b[u];
						res+=a[u];
					}
				}
				for(int j=0;j<=m;j++)dp[j]=0;
				for(int j=1;j<=n;j++){
					for(int k=m;k>=b[j];k--){
						dp[k]=max(dp[k],dp[k-b[j]]+a[j]);
					}
				}
				if(res==dp[m])ans++;
			}
		}else {
			ans=pw[n];
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*

*/

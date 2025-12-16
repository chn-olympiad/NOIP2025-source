#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int n,m,a[N];
long long dp[N*2];
struct code{
	double x;
	int y,id;
	int w;
}b[N];
bool cmp(code xx,code yy){
	if(xx.x==yy.x){
		if(xx.y==yy.y){
			return xx.id<yy.id;
		}else{
			return xx.y>yy.y;
		}
	}else{
		return xx.x>yy.x;
	}
}
const int md=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		int maxn=(1<<n)-1;
		int ans=0;
		for(int i=0;i<=maxn;++i){
			for(int j=1;j<=m;++j)dp[j]=0;
			for(int j=1;j<=n;++j){
				if(i&(1<<(j-1))){
					b[j].x=a[j];
					b[j].w=1;
				}else{
					b[j].x=a[j]/2.0;
					b[j].w=2;
				}
				b[j].y=a[j],b[j].id=j;
				for(int k=m;k>=b[j].w;--k){
					dp[k]=max(dp[k-b[j].w]+b[j].y,dp[k]);
				}
			}
			sort(b+1,b+n+1,cmp);
			int sum=m;
			long long ysum=0;
			for(int j=1;j<=n;++j){
				if(sum>=b[j].w){
					sum-=b[j].w;
					ysum+=b[j].y;
				}
			}
			if(ysum==dp[m])++ans,ans%=md;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define inf 5000
#define N 5100
const int mod=998244353;
int c1,t,n,m,a[N],c[N][N],p2[N],ans;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	p2[0]=1;
	for(int i=1;i<=inf;i++){
		p2[i]=p2[i-1]*2%mod;
	} 
	c[0][0]=1;
	for(int i=1;i<=inf;i++){
		c[i][0]=1;
		for(int j=1;j<=inf;j++){
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
		}
	}
	cin>>c1>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,greater<int>());
		for(int i=1;i<=n;i++){
			int now=n,cnt=0;
			for(int j=i-1;j>=1;j--){
				if(a[i]*2>=a[j]+1&&a[j]>=a[i]+1){
					int ex=m;
					ex-=j;
					int s=i-2;
					if(ex-1<=s&&ex-1>=0){
						ans+=c[s][ex-1];
						ans-=(ans>=mod)*mod; 
					}
					ex--;
					while(now>=i+1&&a[now]+a[i]<=a[j]-1){
						cnt+=p2[n-now];
						cnt%=mod;
						now--;
					}
					if(ex>=0&&ex<=s){
						ans+=1LL*cnt*c[s][ex]%mod;
					}
					ans-=(ans>=mod)*mod;
				}
				if(a[i]*2<=a[j]){
					break;
				}
			}
		}
		cout<<(p2[n]-ans+mod)%mod<<'\n';
	}
	return 0;
}

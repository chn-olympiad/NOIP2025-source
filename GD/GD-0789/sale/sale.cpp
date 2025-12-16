#include<bits/stdc++.h>
#define ll long long
#define N 5010
#define M 10010
#define Mod 998244353
using namespace std;
ll qp(ll a,ll b){
	ll re=1;
	if(b==0) return 1;
	while(b>0){
		if(b&1) re=(re*a)%Mod;
		a=(a*a)%Mod;
		b=b>>1;
	}
	return re;
}
bool cmp(ll x,ll y){
	return x>y;
}
ll c,T,n,m,ans;
ll a[N];
ll f[N][M];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			for(int j=0;j*2<=m;j++){
				if(j!=0) f[i][j]=f[i-1][j-1]%Mod;
				if(i+j-1==m){
					ll pi=0;
					do{
						pi++;
					}while(i-pi>0 && ((a[i-pi]*1.0/2)<(a[i]*1.0)));
					f[i][j]=(f[i][j]+f[i-pi][j-pi+1]*2)%Mod;
				}
				else f[i][j]=(f[i][j]+f[i-1][j])%Mod;
				//cout<<f[i][j]<<" ";
			}
			//cout<<"\n";
		}
		ans=0;
		for(int i=0;i*2<=m;i++){
			ans=(ans+f[n][i])%Mod;
		}
		ans=(qp(2,n)-ans)%Mod;
		cout<<ans<<"\n";
	}
	return 0;
}


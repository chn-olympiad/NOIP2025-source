#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5007,MOD=998244353;
ll cid,T,n,m,a[N],pw[N],C[N][N],ans;
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for (int i=pw[0]=1;i<N;++i){
		pw[i]=(pw[i-1]*2)%MOD;
	}
	for (int i=0;i<N;++i){
		for (int j=C[i][0]=1;j<=i;++j){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
		}
	}
	cin>>cid>>T;
	while(T--){
		cin>>n>>m;ans=0;
		for (int i=1;i<=n;++i){
			cin>>a[i];
		}
		sort(a+1,a+1+n,greater<ll>());
//		for (int i=1;i<=n;++i){
//			cout<<a[i]<<' ';
//		}
//		cout<<endl;
		for (int i=2,l=1;i<=n;++i){
			while(l<i&&a[l]>=a[i]*2){
				++l;
			}
			if (l==i){
				continue;
			}
			ll r=n+1,cnt=i-2;
//			cout<<i<<' '<<l<<' '<<k<<endl;
			for (int j=i-1;j>=l;--j){
				if (a[j]==a[i]){
					continue;
				}
				ll k=m-j-1;
				if (k<0||k>cnt){
					continue;
				}
//				ll cnt=i-2;
//				cout<<j<<' '<<cnt<<endl;
				while(r>i+1&&a[i]+a[r-1]<a[j]){
					--r;
				}
//				cout<<"calculate "<<i<<' '<<j<<' '<<r<<endl;
//				cout<<C[cnt][k]<<' '<<pw[n+1-r]<<endl;
				(ans+=C[cnt][k]*pw[n+1-r])%=MOD;
			}
		}
		cout<<(pw[n]+MOD-ans)%MOD<<'\n';
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5005
#define mod 998244353
ll n,m,c,t,a[N],C[N][N],q,ans[N];
unsigned long long tans;
ll ksm(ll x,ll y){
	if(y==0)return 1;
	if(y==1)return x;
	ll k=ksm(x,y/2);
	if(y&1){
		return k*k%mod*x%mod;
	} else{
		return k*k%mod;
	}
}
void predo(){
	for(int i=1;i<=5000;i++){
		C[i][1]=i;
	}
	for(int i=1;i<=5000;i++){
		for(int j=2;j<=i;j++){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	cin >> q;
	while(q--){
		tans=0;
		memset(ans,0x8f,sizeof(ans));
//		cout << ans[1];
		ll l,r;
		cin >> l >> r;
		for(int i=l;i<=r;i++){
			for(int j=1;j<=n-i+1;j++){
				ll maxa=0;
				for(int k=j;k<=j+i-1;k++){
					maxa+=a[k];
//					cout << maxa << " " << k <<"\n";
				}
				for(int k=j;k<=j+i-1;k++){
					ans[k]=max(ans[k],maxa);
//					cout << ans[k] <<" ";
				}
			}
		}
		for(int i=1;i<=n;i++){
			tans^=ans[i]*i;
//			cout << ans[i] <<" ";
		}
		cout << tans <<"\n";
	}
	return 0;
}
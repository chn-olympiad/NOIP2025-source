#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int n,m,cc,tt,res,ans;
int a[N],qpow[N],nxt[N];
int C[N][N];
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]*=2;
	sort(a+1,a+n+1,[](int P,int Q){return P>Q;});
	cout<<qpow[n]<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	C[0][0]=1;
	qpow[0]=1;
	for(int i=1;i<=5001;i++){
		qpow[i]=qpow[i-1]*2ll%mod;
		for(int j=0;j<=i;j++){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
	cin>>cc>>tt;
	while(tt--)solve();
	return 0;
}


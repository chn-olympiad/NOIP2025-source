#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010;
const int mod=998244353;
int n,m,a[N];ll pw[N],c[N][N],tx;
#define ck(x) ((tx=x)>=mod?tx-mod:tx)

void solve(){
    cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(m==1){cout<<pw[n]<<"\n";return;}
	sort(a+1,a+n+1);m-=2;ll ans=0;
	for(int i=n;i>=1;i--){int p=i;
		for(int j=n;j>i&&n-j<=m;j--){
			if(a[j]>=a[i]*2||n-i-1<m-n+j)continue;
			while(p>=0&&a[p]+a[i]>=a[j])p--;
			if(p>=0)ans=(ans+pw[p]*c[n-i-1][m-n+j])%mod;
		}
	}cout<<(ck(pw[n]-ans+mod))<<"\n";
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    pw[0]=1;for(int i=1;i<=N-2;i++)pw[i]=pw[i-1]*2%mod;
	for(int i=0;i<=N-2;i++){c[i][0]=1;
		for(int j=1;j<=i;j++)c[i][j]=ck(c[i-1][j]+c[i-1][j-1]);
	}int o,T;cin>>o>>T;while(T--)solve();
}
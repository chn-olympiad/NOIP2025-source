#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,T,n,m,a[1000005],C[5005][5005],pw[1000005];
bool cmp(int x,int y){return x>y;}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	pw[0]=1;
	for(int i=1; i<=1000000; i++) pw[i]=pw[i-1]*2%mod;
	C[0][0]=1;
	for(int i=1; i<=5000; i++){
		C[i][0]=C[i][i]=1;
		for(int j=1; j<i; j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i];
		if(m==1){
			cout<<pw[n]<<'\n';
			continue;
		}
		sort(a+1,a+n+1,cmp);a[n+1]=0;
		// for(int i=1; i<=n; i++) cout<<a[i]<<' ';
		// cout<<'\n';
		int ans=0;
		for(int i=1; i<=n; i++){//mx2
			int nw=n+2;
			for(int j=i+1; j<=n; j++){//mx1
				if(2*a[j]<=a[i]) break;
				while(a[nw-1]<a[i]-a[j]) nw--;
				int vl=m-2-(i-1);
				if(vl<0||vl>j-2) continue;
				int val=C[j-2][vl]*pw[n-nw+1]%mod;
				(ans+=val)%=mod;
			}
		}
		cout<<(pw[n]+mod-ans)%mod<<'\n';
	}
	return 0;
}
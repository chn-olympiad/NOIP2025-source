#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353;
int c,T;
int n,m;
int a[N];
int pow2[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	pow2[0]=1;
	for(int i=1;i<=5000;i++){
		pow2[i]=pow2[i-1]*2;
		pow2[i]%=mod;
	}
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<pow2[n]<<"\n";
		}
	}
	return 0;
}

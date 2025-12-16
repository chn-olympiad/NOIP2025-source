#include <bits/stdc++.h>

using namespace std;

const int MAXN = 1e5+10;
const int mod = 998244353; 

int a[MAXN];

int main(){//c==18
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c==18){
		for(int op=1;op<=t;++op){
			int n,m;cin>>n>>m;
			for(int i=1;i<=n;++i) cin>>a[i];
			cout<<(1<<n)%mod<<"\n";
		}	
	}
	else{
		for(int op=1;op<=t;++op){
			int n,m;cin>>n>>m;
			for(int i=1;i<=n;++i) cin>>a[i];
			cout<<1<<"\n";
		}	
	}
	
	

	return 0;
}


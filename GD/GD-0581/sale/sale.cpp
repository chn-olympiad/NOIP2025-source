#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int res=1,n,m;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	while(T--){
		res=1;
//		if(c==18){
			if(m<=n){
				cout<<"1\n";
				continue;
			}
			int k=m-n;
			for(int i=n-k+1;i<=n;i++){
				res=res*i%998244353;
			}
			for(int i=1;i<=k;i++){
				res/=i;
			}
//		}
		
	}
	return 0;
}


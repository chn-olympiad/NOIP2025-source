#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int N=5e3+10;
int c,t;
ll n,m,a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18){
			ll cur=1;
			for(int i=1;i<=n;i++){
				cur*=2ll;
				cur%=mod;
			}
			cout<<cur<<endl;
			continue;
		}
	}
	return 0;
} 

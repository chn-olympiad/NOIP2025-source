#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
const int N = 214514;
int n,m,k,t,_,b[N],a[N],ans,tot;
bool vis[N];
void solve(){
	cin>>n>>m;
	int op=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		op*=2;
		op%=mod;
	}
	cout<<op<<"\n"; 
}
signed main(){
	freopen("sale.in","r",stdin); 
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>t>>_; 
	while(_--){
		solve();
	}
} 

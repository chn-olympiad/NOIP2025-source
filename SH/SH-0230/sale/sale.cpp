#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5009;
const int MOD=998244353;
int c,t;
int n,m;
struct Candy{int a,w;} cd[N];
void solveA(){
	int ans=1;
	for(int i=1;i<=n;++i){
		ans*=2;
		ans%=MOD;
	}
	cout<<ans<<endl;
}
void solve(){
	
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool flag=1;
		for(int i=1;i<=n;++i){
			cin>>cd[i].a;
			if(cd[i].a!=cd[1].a) flag=0;
		}
		if(flag) solveA();
		else solve();
	}
	return 0;
}

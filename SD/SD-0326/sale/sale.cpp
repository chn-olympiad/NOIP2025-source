#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a;i<=b;i++)
#define _rof(i,a,b) for(int i=a;i>=b;i--)
#define ft first
#define sd second
#define int ll
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
int C,T;
int n,m;
int a[5005];
const int mod=998244353;
inline int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
inline void solve(){
	cin>>n>>m;
	_for(i,1,n) cin>>a[i];
	sort(a+1,a+n+1,cmp);
	reverse(a+1,a+n+1);
	cout<<qp(2,n)<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
//

#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define f(n) for(int i=1;i<=n;i++)
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
using namespace std;
int c,T,n,m,a[5005],mod=998244353;
int qpow(int x,int y,int p){
	int res=1;
	while(y){
		if(y&1)res=res*x%p;
		x=x*x%p,y>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	IOS;cin>>c>>T;
	while(T--){
		cin>>n>>m;
		f(n)cin>>a[i];
		cout<<qpow(2,n,mod)<<endl;
	}
	return 0;
}

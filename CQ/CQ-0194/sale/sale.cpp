#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e5+5,Mod=998244353;
int C,T,n,m,a[N];
inline int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%Mod;
		x=x*x%Mod;
		y>>=1;
	}
	return res;
}
inline void solve(){
	int fl=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[i-1]&&i!=1)fl=1;
	}
	if(!fl){
		cout<<ksm(2,n)<<endl;
		return;
	}
	return;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/

#include<bits/stdc++.h>
using namespace std;
const int Md=998244353;
#define int long long
int qpow(int a,int b){
	long long res=1;
	while(b>0){
		if(b&1) res=res*a%Md;
		b/=2;
		a=a*a%Md;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		cout<<qpow(2,n)<<'\n';
		
	}
	return 0;
}
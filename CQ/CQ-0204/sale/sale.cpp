#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5010;
int c,t,a[N];
int q(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m,ans=1;
		cin>>n>>m;
		memset(a,0,sizeof a);
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<q(2,n)<<endl;
	}
	return 0;
}

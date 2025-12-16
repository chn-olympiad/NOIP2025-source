#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
using namespace std;

const int N=5e3+5,M=1e4+5;
int n,m,k,c[N];
ll ksm(ll a,ll b){
	ll c=1;
	while(b){
		if(b&1)c=c*a%mod;
		a=a*a%mod,b>>=1;
	}
	return c;
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>c[i];
	cout<<ksm(2,n)<<"\n";
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	int c,t;cin>>c>>t;
	while(t--)work();
	
	return 0;
}

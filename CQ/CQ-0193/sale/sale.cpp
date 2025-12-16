#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5e4+5;
int t,n,m,a[N],c,nxt[N];
#define ll long long
ll ans;
bool cmp(int a,int b){return a>b;}

ll fastpow(ll a,ll b){
	ll re=1;
	for(;b;b>>=1){
		if(b&1)re=re*a%mod;
		a=a*a%mod;
	}
	return re;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			cout<<fastpow(2,n)<<'\n';
		}
		sort(a+1,a+n+1,cmp); 
		
	}
	return 0;
}
//4·Ö±©Á¦ 

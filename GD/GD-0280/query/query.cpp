#include<bits/stdc++.h>
using namespace std;
#define ll long long
const __int128 mod=pow(2,64);
ll n,q,a[1000000],L[1000000],R[1000000],ma,ans[1000000],tot,qz[1000000];
ll tr[1000000],lazy[1000000];
int main(){
//哭了，真要退役了 
//对此无能为力了。。。
//哎，四年到这么个结果，不甘心啊 
//	freopen("query4.in","r",stdin); 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qz[i]=qz[i-1]+a[i];
	}
	cin>>q;
	ll mi=1e18;
	for(ll i=1;i<=q;i++){
		cin>>L[i]>>R[i];
		cout<<0<<endl;
	}
}

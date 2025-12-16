#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=5e4+5;
ll n,a[N],q,l[N],r[N],ans[N];
ll s[N];
ll maxx;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++) maxx*=2;
	cin>>n; for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	for(ll i=1;i<=q;i++){
		memset(ans,0,sizeof(ans));
		cin>>l[i]>>r[i];
		for(ll p=1;p<=n;p++){

		for(ll len=l[i];len<=r[i];len++){
			ll res=0;
			for(ll j=min(1uLL,p-len+1);j+len<=n&&j-len+1<=p;j++){
				res=max(res,s[j+len]-s[j-1]);
			}
			ans[p]=max(ans[p],res);
		}
		
		}
		ll x=0;
		for(ll d=1;d<=n;d++){
			x^=(d*ans[d]);
		}
		cout<<x<<'\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+5;
const ll inf=1e16;
int a[N];
ll s[N],res[N];
__int128 mod;
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
void out(__int128 x){
	ll h=x%10;
	if(x<=9){
		cout<<h;
		return ;
	}
	out(x/10);
	cout<<h;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	mod=1;
	for(int i=1;i<=64;i++){
		mod=mod*2;
	}
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			res[i]=-inf;
		}
		for(int i=1;i<=n;i++){
			ll c=-inf;
			for(int j=min(n,i+r-1);j>=i;j--){
				if(j-i+1>=l){
					c=max(c,s[j]-s[i-1]);
				}
				res[j]=max(res[j],c);
			}
		}
		__int128 ans=0;
		for(int i=1;i<=n;i++){
			ans=ans^(((1ll*i*res[i])%mod+mod)%mod);
		}
		out(ans);
		cout<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define __int __int128
#define ull unsigned long long
#define lbt(x) (x&(-x))
#define F first
#define S second
#define psb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define lbd lower_bound
#define endl '\n'

/*
.-.-.

..-. / ..- / -.-. / -.-
-.. / -.. / --.
.-- / -.-. / -. / -- / -..
... / -...
.-- / -.-

..
-.. / .. / . / -..

...-.-
*/

const int mx=5e4+5;
const __int mod=(1<<64);
int n,_n,m;
__int a[mx],t[mx][45],s;

__int get(__int x){
	if(x<0) return x+mod;
	if(x>=mod) x-=mod;
	return x;
}
void wrt(ull x){
	if(!x) return ;
	wrt(x/(ull)10ll);
	cout<<(ll)(x%(ull)10ll);
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	_n=pow(n,0.333);
	for(int i=1;i<=n;i++){
		ll x;
		cin>>x;
		a[i]=(__int)x+a[i-1];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=_n;j++){
			t[i][j]=-1e18;
			for(int k=max(j,i);k<=min(n,i+j-1);k++) t[i][j]=max(t[i][j],a[k]-a[k-j]);
		}
	}
	cin>>m;
	while(m--){
		int x,y;
		cin>>x>>y;
		s=0;
		for(int i=1;i<=n;i++){
			__int z=-1e18;
			for(int j=x;j<=min(_n,y);j++) z=max(z,t[i][j]);
			for(int j=max(_n+1,x);j<=y;j++){
				for(int k=max(j,i);k<=min(n,i+j-1);k++) z=max(z,a[k]-a[k-j]);
			}
			s^=get((__int)i*z);
		}
		wrt(s);
		cout<<endl;
	}
	return 0;
}


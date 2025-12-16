#include<bits/stdc++.h>
#define rep(u,x,y) for(auto u=x;u<=y;++u)
#define per(u,x,y) for(auto u=x;u>=y;--u)
typedef long long ll;
typedef unsigned long long ull;
const int N=10100;
using namespace std;
ll n,a[N],q,f[N][N],L,R;
ull ans;
void init(){
	rep(i,1,n)rep(j,1,n)f[i][j]=LONG_LONG_MIN;
	rep(k,1,n){
		ll sum=0;
		rep(i,1,n){
			sum+=a[i];
			if(i>=k){
				sum-=a[i-k];
				rep(j,i-k+1,i)f[k][j]=max(f[k][j],sum);
			}
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;//!pts
	rep(i,1,n)cin>>a[i];
	init();
	cin>>q;
	while(q--){
		cin>>L>>R,ans=0;
		rep(i,1,n){
			ll res=LONG_LONG_MIN;
			rep(k,L,R)res=max(res,f[k][i]);
			ans^=(1ull*i*res);
		}
		cout<<ans<<endl;
	}
	return 0;
}


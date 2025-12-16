#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<map>
#include<queue>
#include<deque>
using namespace std;
#define ll long long
const ll p=998244353;
const ll N=5e3+5;
ll c,t,num[N],dp[55][205];
ll n,m,a[N];
struct node{
	ll c,w,k;
}op[N];
bool cmp(ll x,ll y){
	return x>y;
}
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1){
			res=res*x;
			res%=p;
			y--;
		}
		y/=2;
		x*=x;
		res%=p;
		x%=p;
	}
	return res;
}
bool cmpp(node x,node y){
	if(x.c==y.c){
		return x.k>y.k;
	}
	return x.c>y.c;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(m==1||m==2*n-1){
			sort(a+1,a+1+n,cmp);
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		if(m==2*(n-1)){
			sort(a+1,a+1+n,cmp);
			if(a[n]*2>a[n-1]&&a[n]!=a[n-1]){
				cout<<qpow(2,n)-1<<'\n';
			}
			else{
				cout<<qpow(2,n)<<'\n';
			}  
			continue;
		}
		if(m==2){
			sort(a+1,a+1+n,cmp);
			ll cnt=0;
			for(ll i=2;i<=n;i++){
				if(a[i]*2>a[1]&&a[i]!=a[1]){
					cnt++;
					for(ll j=i+1;j<=n;j++){
						if(a[i]+a[j]<a[1]){
							cnt+=qpow(2,n-j);
						}
						cnt%=p;
					}
					cnt%=p;
				}	
			}
			cout<<(qpow(2,n)-cnt+p)%p<<'\n';
			continue;
		}
		sort(a+1,a+1+n,cmp);
		ll ans=qpow(2,n);
		for(ll k=1;k<=qpow(2,n);k++){
			ll q=k,tot=0;
			while(q){
				tot++;
				if(q&1){
					num[tot]=2;
					q--;
				}
				else{
					num[tot]=1;
				}
				q/=2;
			}
			for(ll j=1;j<=n;j++){
				if(!num[j]){
					num[j]=1;
				}
			}
			memset(dp,0,sizeof(dp));
			for(ll i=1;i<=n;i++){
				for(ll j=1;j<=m;j++){
					dp[i][j]=dp[i-1][j];
					if(j-num[i]>=0){
						dp[i][j]=max(dp[i-1][j],dp[i-1][j-num[i]]+a[i]);
					}
				}
			}
			memset(op,0,sizeof(op));
			for(ll i=1;i<=n;i++){
				op[i].c=a[i]*2/num[i];
				op[i].w=num[i];
				op[i].k=a[i];
			}
			sort(op+1,op+1+n,cmpp);
			ll lol=0,nowm=m;
			for(ll i=1;i<=n;i++){
				if(nowm>=op[i].w){
					nowm-=op[i].w;
					lol+=op[i].k;
					lol%=p;
				}
			}
			if(lol!=dp[n][m]%p){
				ans--;
			}
		} 
		cout<<ans<<'\n';
	}
	return 0;
} /*
    
*/

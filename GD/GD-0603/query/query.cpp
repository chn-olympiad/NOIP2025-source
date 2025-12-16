#include<bits/stdc++.h>
using namespace std;
#define ll __int128
const int N=5e4+5;
ll n,a[N];
ll q,L,R,s[N];
void read(ll &x){
	x=0;ll f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}while(isdigit(c)){
		x=x*10+c-'0';
		c=getchar();
	}x*=f;
}
void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
signed main(){
	ll exp=1;
	for(int i=1;i<=64;i++) exp*=2;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);
	}
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	}
	read(q);
	while(q--){
		read(L),read(R);
		ll ans=0;
		for(ll i=1;i<=n;i++){
			ll Max=-1e5;
			for(ll j=1;j<=i;j++){
				for(ll k=max(i,j+L-1);k<=min(j+R-1,n);k++){
					Max=max(Max,(ll)(s[k]-s[j-1]));
				}
			}ans^=((ll)i*Max+exp)%exp;
		}
		write(ans),putchar('\n');
	}
	return 0;
}

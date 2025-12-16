#include<bits/stdc++.h>
using namespace std;
#define ll __int128
#define N 50005
ll n,q,a[N];
void read(ll &x){
	long long p;
	cin>>p;
	x=p;
}
struct node{
	ll l,r;
};
node p[N];
ll sum[N];
int maxst[3005][3005];
ll mmm[N][50];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	read(n);
	for(ll i=1;i<=n;i++){
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	read(q);
	for(ll i=1;i<=q;i++){
		read(p[i].l),read(p[i].r);
	}
	if(n<=3000){
		for(ll i=1;i<=n;i++){
			for(ll j=i;j<=n;j++){
				if(i!=j)maxst[i][j]=max(maxst[i][j-1],(int)sum[j]);
				else maxst[i][j]=(int)sum[j];
			}
		}
		ll big=1;
		for(ll i=1;i<=64;i++)big*=2;
		for(ll r=1;r<=q;r++){
			ll xorr=0;
			for(ll i=1;i<=n;i++){
				ll o=-0x3f3f3f3f3f3f3f3f;
				for(ll l=1;l<=i;l++){
					ll L=max(l+p[r].l-1,i),R=min(n,l+p[r].r-1);
					if(L<=R){
						o=max(o,maxst[L][R]-sum[l-1]);
					}
				}
				xorr^=((i*o)%big+big)%big;
			}
			cout<<(unsigned long long)xorr<<endl;
		}
	}
	else{
		for(ll i=1;i<=n;i++){
			for(ll j=i;j<=i+32;j++){
				if(i!=j)mmm[i][j-i]=max(mmm[i][j-i-1],sum[j]);
				else mmm[i][j-i]=sum[j];
			}
		}
		ll big=1;
		for(ll i=1;i<=64;i++)big*=2;
		for(ll r=1;r<=q;r++){
			ll xorr=0;
			for(ll i=1;i<=n;i++){
				ll o=-0x3f3f3f3f3f3f3f3f;
				for(ll l=1;l<=i;l++){
					ll L=max(l+p[r].l-1,i),R=min(n,l+p[r].r-1);
					if(L<=R){
						o=max(o,mmm[L][R-L]-sum[l-1]);
					}
				}
				xorr^=((i*o)%big+big)%big;
			}
			cout<<(unsigned long long)xorr<<endl;
		}
	}
	return 0;
}

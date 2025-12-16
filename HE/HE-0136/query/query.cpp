#include<bits/stdc++.h>
using namespace std;
#define ll __int128
const int N=5e4+5;
ll n,q,l,r,mod,sum[N],k[N];
ll ans,a[N];
ll power(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a;
		a=a*a;
		b>>=1;
	}
	return res;
}
ll rd(){
	ll x=0,f=1;
	char c=getchar();
	while(isdigit(c)==0){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)==1){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void out(ll x){
	if(x<0){
		putchar('-');
		out(-x);
		return ;
	}
	if(x>=10) out(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cin>>n;
	n=rd();
	mod=power(2,64);
	for(ll i=1;i<=n;i++){
		a[i]=rd();
		sum[i]=sum[i-1]+a[i];
	}
//	cin>>q;
	q=rd();
	for(ll i=1;i<=q;i++){
//		cin>>l>>r;
		l=rd();r=rd();
		ans=0;
		memset(k,-0x3f,sizeof k);
		for(ll len=l;len<=r;len++){
			for(ll i=1,j=i+len-1;i<=n&&j<=n;i++,j=i+len-1){
				for(ll w=i;w<=j;w++){
					k[w]=max(k[w],sum[j]-sum[i-1]);
				}
			}
		}
		for(ll j=1;j<=n;j++){
			ans=ans^((j*k[j]+mod)%mod);
		}
		out(ans);
		cout<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define ll long long
signed long long mod=(1<<30);
ll n,q,a[50010],sum[50010],L,R,g[50010];
char b[40];
ll in(){
	ll f=1,k=0;
	char s=getchar();
	while(s<'0'||s>'9') {
		if(s=='-') f=-1;
		s=getchar();
	}
	while(s>='0'&&s<='9') {
		k=k*10+s-'0';
		s=getchar();
	}
	return k*f;
}
void out(ll x){
	ll len=1;
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x==0) b[len++]='0';
	while(x>0) {
		b[len++]=x%10+'0';
		x/=10;
	}
	while(len--) 
		putchar(b[len]);
	putchar('\n');
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in();
	for(int i=1;i<=n;i++) {
		a[i]=in();
		sum[i]=(sum[i-1]+a[i])%mod;
	}
	q=in();
	while(q--) {
		L=in();
		R=in();
		ll ans=0;
		for(int i=1;i<=n;i++)
			g[i]=0;
		for(int i=L;i<=R;i++) {
			for(int j=1;j<=n;j++) {
				int l=max(1,j-i+1);
				for(int k=l;k<=j&&k+i-1<=n;k++) {
					int r=k+i-1;
					ll ss=(sum[r]-sum[l-1])%mod;
					if(ss>g[j]) g[j]=ss;
				}
			}
		}
		for(int i=1;i<=n;i++)
			ans=ans^(i*g[i]%mod)%mod;	
		out(ans);
	}
	
	return 0;
} 

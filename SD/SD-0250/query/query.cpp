#include <bits/stdc++.h>
#define INF 9e18 
#define ll long long
using namespace std;
const ll MAXN=5e4+5;
ll n,q;
ll f[MAXN][17];
ll b[MAXN];
//ll Log2[MAXN];
ll read(){
	ll f=1,num=0;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){num=(num<<1)+(num<<3)+c-'0';c=getchar();}
	return f*num;
}
void write(__int128 x){
	if(x<0){putchar('-');x=~x+1;}
	if(x>9)write(x/10);putchar(x%10+'0');
}

//ll getmax(ll l,ll r){
//	return max(f[l][Log2[r-l+1]],f[r-Log2[r-l+1]][Log2[r-l+1]]);
//}
ll getsum(ll l,ll r){
	return b[r]-b[l-1];
}


signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	for(ll i=0;i<MAXN;i++)
//		for(ll j=0;j<17;j++)
//			f[i][j]=-INF;
	n=read();
//	for(ll i=2;i<=n;i++){
//		Log2[i]=Log2[i>>1]+1;
//	}
	for(ll i=1;i<=n;i++){
		f[i][0]=read();
		b[i]=b[i-1]+f[i][0];
	}
//	for(ll i=1;i<=16;i++){
//		for(ll j=1;j<=n;j++){
//			f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
//		}
//	}
	q=read();
	bool y=1;
	__int128 iii=1;
	__int128 kkk=1;
	kkk<<=64;
	for(ll ii=1;ii<=q;ii++){
		ll l=read(),r=read();
		__int128 ans=0;
		for(ll i=1;i<=n;i++){
			__int128 ma=-INF;
			for(ll j=l;j<=r;j++){
				for(ll k=i-j+1;k<=i;k++){
					if(k<1||k+j-1>n)continue;
					ma=max(ma,iii*getsum(k,k+j-1));
				}
			}
			ma*=i;
			ma%=kkk;
			ans^=ma;
		}
		write((ans+kkk)%kkk);
		putchar('\n');
	}
	return 0;
}

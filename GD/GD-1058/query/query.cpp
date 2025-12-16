#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T> inline void read(T &x){
	x=0;
	T w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	x*=w;
}
template<typename T> inline void write(T x){
	if(x<0) putchar('-'),x=(~x)+1;
	if(x>9) write(x/10);
	putchar(x%10^48);
}
const ll N=1e3+10,inf=1e17;
ll n,a[N],sum[N],ma[N][N];
int main(){
	freopen("query1in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++) ma[i][j]=-inf;
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++) ma[k][j-i+1]=max(ma[k][j-i+1],sum[j]-sum[i-1]);
		}
	}
	
	ll q;
	read(q);
	while(q--){
		ll l,r,mas=-inf;
		unsigned long long ans=0;
		read(l),read(r);
		for(int i=1;i<=n;i++){
			mas=-inf;
			for(int j=l;j<=r;j++) mas=max(mas,ma[i][j]);
			ans=ans^((unsigned long long)mas*(unsigned long long)i);
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}


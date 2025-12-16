#include<bits/stdc++.h>
using namespace std;
template<typename T> T in(){
	T x=0,f=1;char c=getchar();while(c<48||c>57){if(c=='-') f=-f;c=getchar();}
	while(c>=48&&c<=57){x=(x<<3)+(x<<1)+(c^48);c=getchar();}return x*f;
}
template<typename T> void out(T x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out<T>(x/10),putchar((x%10)^48);
}
int n,q,l,r;
long long a[3005][3005],sum[3005];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in<int>();
	for(int i=1;i<=n;i++) a[i][i]=in<long long>();
	q=in<int>();
	for(int i=1;i<n;i++) for(int j=i+1;j<=n;j++) a[i][j]=a[i][j-1]+a[j][j];
	while(q--){
		l=in<int>(),r=in<int>(),ans=0;
		for(int i=1;i<=n;i++) sum[i]=-10000000000;
		for(int i=1;i<=n-l+1;i++) for(int j=i+l-1;j<=min(n,i+r-1);j++) for(int k=i;k<=j;k++) sum[k]=max(sum[k],a[i][j]);
		for(int i=1;i<=n;i++) ans^=(unsigned long long)(sum[i]*i);
		out<unsigned long long>(ans),putchar('\n');
	}
	return 0;
}

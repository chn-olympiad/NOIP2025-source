#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char c=getchar();int x=0;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x;
}
const int N=5005,P=998244353;
int n,m,l,r,s,c[N][N],p[N],a[N];
void init(){
	p[0]=1;c[0][0]=1;
	for (int i=1;i<N;i++)p[i]=p[i-1]*2%P,c[i][0]=1;
	for (int i=1;i<N;i++)
		for (int j=1;j<=i;j++)
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%P;
}
inline int C(int u,int v){
	if(v<0||v>u)return 0;
	return c[u][v];
}
void work(){
	n=read();m=read();s=p[n];l=1,r=0;
	for (int i=1;i<=n;i++)a[i]=read();
	sort(a+1,a+n+1);
	for (int i=1,u,v;i<=n;i++){
		while(a[l]*2<=a[i])l++;
		u=r-l+1;v=l-1;r=i-1;
		for (int j=l;j<=r;j++){
			while(a[v]+a[j]>=a[i])v--;
			s=(s+P-p[v]*C(n-i+r-j,m-2-n+i)%P)%P;
		}
	}
	printf("%lld\n",s);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int t=read();t=read();
	while(t--)work();
}

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rg register
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int N=3010;
const int inf=1e12;
const int mod=(1<<64);
int n,q;
int a[N];
int s[N];
int f[N][N][22];
signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	n=read();
	for(rg int i=1;i<=n;i++)a[i]=read();
	for(rg int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	for(rg int i=1;i<=n;i++){
		f[i][0][0]=-inf;
		for(rg int j=1;j<=n;j++){
			f[i][j][0]=f[i][j-1][0];
			int l=max((int)1,i-j+1),r=l+j-1;
			for(rg int k=0;k<j;k++){
				if(r+k>n)break;
				f[i][j][0]=max(f[i][j][0],s[r]-s[l-1]);
			}
		}
		for(rg int j=1;j<=n;j++){
			for(rg int k=1;j+(1<<k-1)<=n;k++){
				f[i][j][k]=max(f[i][j][k-1],f[i][j+(1<<k-1)][k-1]);
			}
		}
	}
	q=read();
	for(rg int i=1;i<=q;i++){
		int l=read(),r=read(),s=__lg(r-l+1),ans=0;
		for(rg int j=1;j<=n;j++){
			ans^=(j*max(f[j][l][s],f[j][r-(1<<s-1)][s])+mod)%mod;
		}
		write(ans);
		puts("");
	}
}

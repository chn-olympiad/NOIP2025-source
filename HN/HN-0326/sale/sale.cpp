#include<bits/stdc++.h>
#define qwe(i,l,r) for(int i=l;i<=r;++i)
#define ewq(i,l,r) for(int i=l;i>=r;--i)
#define mkp make_pair
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
int Max(int a,int b){
	return a>b?a:b;
}
int Min(int a,int b){
	return a<b?a:b;
}
const int N=55,mod=998244353;
int n,m;
int a[N],b[N];
int f[N][N];
struct asd{
	int x,y,id;
}c[N];
bool cmp(asd f1,asd f2){
	if(f1.x*f2.y!=f2.x*f1.y)return f1.x*f2.y>f2.x*f1.y;
	if(f1.x!=f2.x)return f1.x>f2.x;
	return f1.id<f2.id;
}
int dfs(int u,int k){
	if(k==0)return 0;
	if(u==n+1)return 0;
	if(k>=c[u].y)return dfs(u+1,k-c[u].y)+c[u].x;
	return dfs(u+1,k);
}
void solve(){
	n=read(),m=read();
	qwe(i,1,n)a[i]=read();
	int ans=0;
	qwe(_,0,(1<<n)-1){
		qwe(i,1,n){
			if((1<<i-1)&_)b[i]=1;
			else b[i]=2;
			c[i]=(asd){a[i],b[i],i};
		}
		sort(c+1,c+n+1,cmp);
		memset(f,-12,sizeof f);
		f[0][0]=0;
		int sum=0;
		qwe(i,1,n){
			qwe(j,0,m){
				f[i][j]=f[i-1][j];
				if(j>=2&&b[i]==2)f[i][j]=Max(f[i][j],f[i-1][j-2]+a[i]);
				if(j!=0&&b[i]==1)f[i][j]=Max(f[i][j],f[i-1][j-1]+a[i]);
				sum=Max(sum,f[i][j]);
			}
		}
		ans+=dfs(1,m)==sum;
	}cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read();
	int T=read();
	while(T--)solve();
}

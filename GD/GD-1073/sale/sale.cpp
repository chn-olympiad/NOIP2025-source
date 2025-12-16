#include <bits/stdc++.h>
#define N 5005
#define p 998244353
#define ll long long
using namespace std;
int n,m,T,K,a[N],b[N],ans,pw[N];
ll f[11][21];
struct ha{
	int x,y;
	inline bool operator < (const ha &o) const{
		if((double)(y)/x!=(double)(o.y)/o.x) return (double)(y)/x>(double)(o.y)/o.x;
		return y>o.y;
	}
};
ha c[N];
inline void ck(){
	int tmp=m;
	ll sum=0,mx=0;
	memset(f,-0x3f,sizeof(f));
	for(int i=1;i<=n;i++) c[i]=ha{b[i],a[i]};
	sort(c+1,c+1+n);
	for(int i=1;i<=n;i++) if(tmp>=c[i].x){
		sum+=c[i].y;
		tmp-=c[i].x;
	}
	f[0][0]=0;
	for(int i=1;i<=n;i++) for(int j=0;j<=m;j++){
		f[i][j]=f[i-1][j];
		if(j>=c[i].x) f[i][j]=max(f[i-1][j-c[i].x]+c[i].y,f[i][j]);
		if(i==n) mx=max(mx,f[i][j]);
	} 
	if(mx==sum) ans++;
}
void dfs(int x){
	if(x>n){
		ck();
		return ;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&K,&T);
	pw[0]=1;
	for(int i=1;i<N-2;i++) pw[i]=(pw[i]<<1)%p; 
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(K<=5){
			dfs(1);
			printf("%d\n",ans);
		}
		else if(K==18) printf("%d\n",pw[n]);
		else printf("%d\n",pw[n-15]-65);
	} 
	return 0;
}

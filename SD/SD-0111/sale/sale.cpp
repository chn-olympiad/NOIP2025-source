#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const int mod=998244353;
int a[N],n,m,ans=0;
int w[N];
ll f[15][30];
struct node{
	int a,b;
}ww[N];
bool cmp(node x,node y){
	if(x.a*y.b==x.b*y.a)return x.a>y.a;
	return x.a*y.b>x.b*y.a;
}
void dfs(int nw){
	if(nw==n+1){
		for(int i=1;i<=n;++i){
			ww[i].a=a[i];
			ww[i].b=w[i];
		}
		sort(ww+1,ww+n+1,cmp);
		int mm=m;
		ll sum=0;
		for(int i=1;i<=n;++i){
			if(mm>=ww[i].b){
				sum+=ww[i].a;
				mm-=ww[i].b;
			}
		}
		for(int i=1;i<=n;++i){
			for(int j=0;j<=m;++j){
				f[i][j]=0;
			}
		}
		for(int i=1;i<=n;++i){
			for(int j=0;j<=m;++j){
				f[i][j]=f[i-1][j];
				if(j>=w[i])f[i][j]=max(f[i-1][j-w[i]]+a[i],f[i][j]);
			}
		}
		ll mx=0;
		for(int i=1;i<=m;++i)mx=max(mx,f[n][i]);
		if(mx==sum)ans++;
		return;
	}
	w[nw]=1;
	dfs(nw+1);
	w[nw]=2;
	dfs(nw+1); 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		if(c<=5)dfs(1);
		if(c==18){
			ans=1;
			for(int i=1;i<=n;++i)ans=2ll*ans%mod;
		}
		printf("%d\n",ans);
	}
	return 0;
}

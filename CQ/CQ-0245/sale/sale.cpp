#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
int C,T,n=5000,m,ans,a[N],vis[N],f[N];
ll pw[N],c[N][N];
struct node{
	int x,y;
}t[N];
bool cmp(node x,node y){
	if(x.x*y.y==y.x*x.y)return x.x>y.x;
	return x.x*y.y>y.x*x.y;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			t[i]={a[i],vis[i]};
		}
		sort(t+1,t+n+1,cmp);
		int s=m,sum=0;
		for(int i=1;i<=n;i++){
			if(t[i].y<=s){
				s-=t[i].y;
				sum+=t[i].x;
			}
		}
		int maxn=0;
		for(int i=0;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=t[i].y;j--){
				f[j]=max(f[j],f[j-t[i].y]+t[i].x);
				maxn=max(maxn,f[j]);
			}
		}
		if(maxn==sum)ans++;
		return;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&C,&T);
	pw[0]=1;
	for(int i=1;i<=n;i++){
		pw[i]=pw[i-1]*2%mod;
	}
	for(int i=0;i<=n;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
		}
	}
	while(T--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		sort(a+1,a+n+1);
		ans=0;
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
/*
1 1
5 2
2 3 4 4 6
*/
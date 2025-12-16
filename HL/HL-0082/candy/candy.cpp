#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<queue>
#include<vector>
#include<cmath>
#define ll long long
using namespace std;
const int N=1e5+10;
struct node{
	int x,y;	
}a[N];
ll f[N];
bool g[1010][10010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
	}
	for(int i=1;i<=n;i++){
		for(int j=a[i].x;j<=m;j++){
			if(g[i][j-a[i].x]==0){
				if(f[j-a[i].x]+1>f[j]){
					f[j]=f[j-a[i].x]+1;
					g[i][j]=1;
				}
			}
			if(g[i][j-a[i].y]==1){
				if(f[j-a[i].y]+1>f[j]){
					f[j]=f[j-a[i].y]+1;
					g[i][j]=0;
				}
			}
		}
	}
	ll ans=f[m];
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++){
		for(int j=a[i].x;j<=m;j++){
			f[j]=max(f[j],f[j-a[i].x]+1);
		}
	}
	ans=max(ans,f[m]);
	printf("%lld",ans);
	return 0;
}
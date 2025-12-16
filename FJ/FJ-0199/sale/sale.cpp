#include<iostream>
#include<string.h>
#include<algorithm>
#include<math.h>
#define int long long
using namespace std;
const int N=501;
int c,t,n,m,a[N],pri[N],f[N][N],ans;
int id[N];
bool cmp(int x,int y){
	if(a[x]*pri[y]==a[y]*pri[x])return a[x]>a[y];
	return a[x]*pri[y]>a[y]*pri[x];
}
void cnt(){
	memset(f,0,sizeof f);
	for(int i=1;i<=m;i++){//背包大小 
		for(int j=1;j<=n;j++){//选到谁了 
			if(i<pri[j])f[i][j]=f[i][j-1];
			else f[i][j]=max(f[i-pri[j]][j-1]+a[j],f[i][j-1]);
		}
	}
	for(int i=1;i<=n;i++)id[i]=i;
	sort(id+1,id+1+n,cmp);
	int res=m,val=0;
	for(int i=1;i<=n;i++){
		if(res>=pri[id[i]])res-=pri[id[i]],val+=a[id[i]];
	}
	if(val==f[m][n])ans++;
}
void dfs(int x){
	if(x==n+1){
		cnt();
		return;
	}
	pri[x]=1;
	dfs(x+1);
	pri[x]=2;
	dfs(x+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

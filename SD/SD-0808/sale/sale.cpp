#include<bits/stdc++.h>
using namespace std;
long long n,m,c,g,a[5005],pri[5005],dp[10005],ans=0;
long double xjb[5005];
struct st{
	int biao;
	long double xjb;
}t[5005];
bool cmp(st x,st y){
	if(x.xjb!=y.xjb) return x.xjb>y.xjb;
	else return pri[x.biao]>pri[y.biao];
}
void dfs(int x){
	if(x>n){
		long long mn=m,ad=0;
		for(int i=1;i<=n;i++) t[i].xjb=(a[i]*1.0)/(pri[i]*1.0),t[i].biao=i;
		sort(t+1,t+n+1,cmp);
		for(int i=1;i<=n;i++) if(mn>=pri[t[i].biao]) mn-=pri[t[i].biao],ad+=a[t[i].biao];
		for(int i=1;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=pri[i];j--){
				dp[j]=max(dp[j],dp[j-pri[i]]+a[i]);
			}
		}
		if(dp[m]==ad) ans++;
		return;
	}
	pri[x]=1;
	dfs(x+1);
	pri[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>g;
	while(g--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
		ans=0;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

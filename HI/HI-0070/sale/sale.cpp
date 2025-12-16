#include <bits/stdc++.h>
using namespace std;
int n,m,a[100005],c,t,cnt;
long long s[1200][1200],x,p[2000],dp[1200];
struct node{
	long long id,a,f;
	double v;
}T[100005];
bool cmp(node x,node y){
	if(x.v>y.v) return 1;
	else if(x.v==y.v&&x.a>y.a) return 1;
	else if(x.v==y.v&&x.id<y.id) return 1;
	else return 0;
}
void dfs(long long str[1200],int t){
	if(t==n){
		str[t]=1;
		cnt++;
		for(int i=1;i<=n;i++) s[cnt][i]=str[i];
		str[t]=2;
		cnt++;
		for(int i=1;i<=n;i++) s[cnt][i]=str[i];
		return;
	}
	str[t]=1;
	dfs(str,t+1);
	str[t]=2;
	dfs(str,t+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		memset(p,0,sizeof(p));
		memset(s,0,sizeof(s));
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=5){
			dfs(p,1);
			int ans=0;
			for(int k=1;k<=cnt;k++){
				memset(dp,0,sizeof(dp));
				node c[1200];
				int h=m;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=s[k][i];j--){
						dp[j]=max(dp[j],dp[j-s[k][i]]+a[i]);
					}
				}
				int p=dp[m];
				for(int i=1;i<=n;i++) c[i].id=i,c[i].v=a[i]*1.0/s[k][i],c[i].a=a[i],c[i].f=s[k][i];
				sort(c+1,c+n+1,cmp);
				long long res=0;
			    for(int i=1;i<=n;i++){
			    	if(h>=c[i].f){
			    		h-=c[i].f;
			    		res+=c[i].a;
					}
				}
				if(res==dp[m]) ans++;
				
			}
			cout<<ans<<'\n';
		}
	} 
	return 0;
}


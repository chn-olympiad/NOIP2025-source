#include <bits/stdc++.h>
using namespace std;
struct node{
	int a,w,num;
	double b;
};

int n,m,d=0;node f[5005];
bool cmp(node i,node j){
	if(i.b==j.b){
		if(i.a==j.a)return i.num<j.num;
		return i.a>j.a;
	}
	return i.b>j.b;
}
void dfs(int x){
	if(x>n){
		sort(f,f+n,cmp);
		int dp[m+2];
		for(int i=1;i<=n;i++){
			for(int j=f[i].w;j<=m;j++){
				dp[j]=max(dp[j],dp[j-f[i].w]+f[i].a);
			}
			int ma=dp[m];
			memset(dp,0,sizeof(dp));
			for(int i=1;i<=n;i++){
				for(int j=f[i].w;j>=m-f[i].w;j++){
					dp[j]=max(dp[j],dp[j-f[i].w]+f[i].a);
				}
			}
			if(dp[m]==ma)d++;
			
		}
	}
	f[x].w=1;
	f[x].b=1.0*f[x].a;
	dfs(x+1);
	f[x].w=2;
	f[x].b=1.0*f[x].a/2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,c; 
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		node f[n+2];
		for(int i=1;i<=n;i++){
			cin>>f[i].a;
			f[i].num=i;
		}
		dfs(1);
		cout<<d;
		d=0;
	}
	return 0;
}

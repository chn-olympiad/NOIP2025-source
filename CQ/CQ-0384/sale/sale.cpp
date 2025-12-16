#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005],b[5005],ans,dp[5005];
struct node{
	int a;
	int b; 
	double c;
}e[5005];
bool cmp(node x,node y){
	if(x.c!=y.c){
		return x.c>y.c;
	}
	return x.a>y.a;
}
void check(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		e[i].a=a[i];
		e[i].b=b[i];
		e[i].c=1.00*a[i]/b[i];
	}
	sort(e+1,e+1+n,cmp);
	int k=m,anss=0,anss2=0,summ=0;
	for(int i=1;i<=n;i++){
		summ+=e[i].b;
		if(k>=e[i].b){
			k-=e[i].b;
			anss+=e[i].a;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=min(summ,m);j>=e[i].b;j--){
			dp[j]=max(dp[j],dp[j-e[i].b]+e[i].a);
			anss2=max(anss2,dp[j]);
		}
	}
	if(anss==anss2){
		ans++;
	}
	return;
}
void dfs(int now){
	if(now==n+1){
		check();
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1); 
}
void kjq(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1);
	cout<<ans;
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		kjq();
	}
	return 0;
}


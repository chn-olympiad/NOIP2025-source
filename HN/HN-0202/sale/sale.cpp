#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
#define int long long
int c,t,n,m,cnt,w[5005],dp[100005];
struct node{
	int a,c,b;
}x[5005],y[5005];
bool cmp(node d,node e){
	if(d.b!=e.b)return d.b>e.b;
	else return d.a>e.a;
}
bool check(){
	sort(x+1,x+n+1,cmp);
	int sum=0,cntt=0;
	for(int i=1;i<=n;i++){
		if(cntt+x[i].c<=m){
			cntt+=x[i].c;
			sum+=x[i].a;
		}
	}
	for(int i=0;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j>=x[i].c)dp[j]=max(dp[j],dp[j-x[i].c]+x[i].a);
		}
	}
	if(dp[m]==sum)return true;
	else return false;
}
void dfs(int step){
	if(step>n){
		for(int i=1;i<=n;i++){
			x[i].c=w[i];
			x[i].b=x[i].a/x[i].c;
			y[i].a=x[i].a;
		}
		if(check())cnt++;
		cnt%=mod;
		for(int i=1;i<=n;i++)x[i].a=y[i].a;
		return;
	}
	w[step]=1;
	dfs(step+1);
	w[step]=2;
	dfs(step+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cnt=0;
		cin>>n>>m;
		bool f=0;
		for(int i=1;i<=n;i++){
			cin>>x[i].a;
			if(i!=1&&x[i].a!=x[i-1].a)f=1;
		}
		if(!f){
			cout<<signed(pow(2,n))%mod<<endl;
			continue;
		}
		else{
			dfs(1);
			cout<<cnt%mod<<endl;
		}
	}
	return 0;
}

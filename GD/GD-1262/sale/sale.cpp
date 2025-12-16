#include<bits/stdc++.h> 
using namespace std;
struct node{
	long long a,w,id;
	double x;
}N[25],tmp[25];
long long dp[10000];
int n,m;
int ans;
bool cmp(node a,node b){
	if(a.x!=b.x)return a.x>b.x;
	if(a.a!=b.a) return a.a>b.a;
	return a.id<b.id;
}
void check(){
	for(int i=1;i<=n;i++){
		tmp[i]=N[i];
	}
	sort(tmp+1,tmp+n+1,cmp);
	int m2=m,a=0;
	for(int i=1;i<=n;i++){
		if(m2>=tmp[i].w){
			a+=tmp[i].a;
			m2-=tmp[i].w;
		}
	}
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=tmp[i].w;j--){
			dp[j]=max(dp[j],dp[j-tmp[i].w]+tmp[i].a);
		}
	}
	if(a==dp[m]){
		ans++;
		ans%=998244353;
	}
}
void dfs(int t){
	if(t>n){
		check();
		return;
	}
	N[t].w=1;
	N[t].x=N[t].a;
	dfs(t+1);
	N[t].w=2;
	N[t].x=N[t].a/2.0;
	dfs(t+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			N[i].id=i;
			cin>>N[i].a;
			N[i].x=0;
			N[i].w=0;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}

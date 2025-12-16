#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int a,w;
	int id;
}t[50005];
const int N=50004;
int a[50005],w[50005];
int n,m;
int dp[50005];
int cnt=0;
bool cmp(node a,node b){
	if(a.a*b.w==b.a*a.w) return a.id<b.id;
	return a.a*b.w>b.a*a.w;
}
bool cmp2(node a,node b){
	if(a.a==b.a) return a.id<b.id;
	return a.a<b.a;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=m;i++){
			dp[i]=0;
		}
		for(int i=1;i<=n;i++){
			t[i].a=a[i];
			t[i].w=w[i];	
			t[i].id=i;
		}
		sort(t+1,t+n+1,cmp);
		int ans=0;
		int last=m;
		for(int i=1;i<=n;i++){
			if(last>=t[i].w) ans+=t[i].a;
			last-=t[i].w;	
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=t[i].w;j--){
				dp[j]=max(dp[j-t[i].w]+t[i].a,dp[j]);
			}
		}
		sort(t+1,t+n+1,cmp2);
		if(ans==dp[m]){
			cnt++;
		}
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
signed main(){	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		dfs(1);		
		cout<<cnt+1<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100+5;
int r,t;
int n,m;
int dp[2*N];
int a[N];
int c[N];
int ans;
struct Node{
	int o;
	int k;
	double b;
	int id;
}g[N];
bool cmp(Node x,Node y){
	if(x.b==y.b&&x.k==y.k)return x.id<y.id;
	if(x.b==y.b)return x.k>y.k;
	return x.b>y.b;
}
int fun(){
	int w=m;
	int sum=0;
	for(int i=1;i<=n;i++){
		double v=a[i];
		double u=c[i];
		g[i].o=g[i].k=g[i].id=g[i].b=0;
		g[i].o=c[i];
		g[i].k=a[i];
		g[i].id=i;
		g[i].b=v/u;
	}
	sort(g+1,g+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(w>=g[i].o){
			w-=g[i].o;
			sum+=g[i].k;
		}
	}
	return sum;
}
void dfs(int s,int t){
	if(s==t+1){
		int h=fun();
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=c[i];j--){
				dp[j]=max(dp[j],dp[j-c[i]]+a[i]);
			}
		}
//		for(int i=1;i<=n;i++)cout<<c[i]<<" ";
//		cout<<h<<"\n";
		if(dp[m]>h)return ;
		ans++;
		return ;
	}
	c[s]=1;
	dfs(s+1,t);
	c[s]=2;
	dfs(s+1,t);
	c[s]=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>r>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1,n);
		cout<<ans<<"\n";
	}
	return 0;
} 

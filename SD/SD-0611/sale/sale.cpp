#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
#define ll long long
#define int long long
using namespace std;
const int N=5145;

int n,m,a[N],w[N],anse;

struct node {
	int a,w;
	double b;
}d[N];

bool cmp(node x,node y) {
	if(x.b==y.b) {
		return x.a>y.a;
	}
	return x.b>y.b;
}

void sol() {
	int dp[n+1][m+1];
	for(int i=0;i<=n;i++)
		for(int j=0;j<=m;j++)
			dp[i][j]=0;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
			if(j-w[i]>=0)
			dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
		}
	}
	//for(int i=1;i<=n;i++) {
///		for(int j=1;j<=m;j++) {
	//		cout<<dp[i][j]<<" ";
//		}cout<<endl;
//	}
	int res=dp[n][m];
//	cout<<"res: "<<res<<endl;
	for(int i=1;i<=n;i++)
		d[i]={a[i],w[i],1.0*a[i]/w[i]};
	sort(d+1,d+1+n,cmp);
	int mm=m,ans=0;
	for(int i=1;i<=n;i++) {
		if(mm>=d[i].w) {
			ans+=d[i].a,mm-=d[i].w;
		}
	}
//	for(int i=1;i<=n;i++)
//		cout<<w[i]<<" ";
//		cout<<endl<<"     "<<ans<<endl;
	if(ans==res)
		anse++;//cout<<"Yes"<<endl;
//	else cout<<"   NO"<<"\n\n";
}

void dfs(int v,int num) {
	w[num]=v;
	if(num!=n) {
		dfs(1,num+1),
		dfs(2,num+1);
	}
	else
		sol();
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--) {
		anse=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++) {
			scanf("%d",&a[i]);
		}
		dfs(1,1),dfs(2,1);
		printf("%d\n",anse);
	}
	return 0;
}


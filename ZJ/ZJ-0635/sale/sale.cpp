#include<bits/stdc++.h>
using namespace std;

const int maxx=5e3+4;
int c,T,y[maxx],n,m,dp[maxx],ans;
struct st{
	int a,b,w,p;
}node[maxx],tmp[maxx];

bool cmp(st x,st y){
	if (x.b==y.b){
		if (x.a==y.a) return x.p<y.p;
		return x.a>y.a;
	}
	return x.b>y.b;
}

void cheak(){
	for (int i=1;i<=n;i++){
		tmp[i]=node[i];
	}
	memset(dp,0,sizeof(dp));
	for (int i=1;i<=n;i++){
		for (int j=m;j>=node[i].w;j--){
			dp[j]=max(dp[j],dp[j-node[i].w]+node[i].a);
		}
	}
	sort(tmp+1,tmp+n+1,cmp);
	int sum=m,num=0;
	for (int i=1;i<=n;i++){
		if (sum>=tmp[i].w){
			num+=tmp[i].a;
			sum-=tmp[i].w;
		}
		if (sum<=0) break;
	}
	if (dp[m]==num) ans++;
}

void dfs(int x){
	if (x>n){
		cheak();
		return;
	}
	node[x].a=y[x];
	node[x].b=y[x]*2;
	node[x].w=1;
	node[x].p=x;
	dfs(x+1);
	node[x].b=y[x];
	node[x].w=2;
	dfs(x+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>m;
		ans=0;
		for (int i=1;i<=n;i++) cin>>y[i];
		dfs(1);	
		cout<<ans<<"\n";
	}
	return 0;
}

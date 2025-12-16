#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000,mod=998244353;
int c,T,n,m,nn,dp[N],ans;
struct Node{int x,tim,id;}a[N],b[N];
bool cmp(Node x,Node y){return x.x*2/x.tim>y.x*2/y.tim||x.x*2/x.tim==y.x*2/y.tim&&x.x>y.x;}
bool check(){
	memset(dp,0,sizeof(dp));
	for (int i=1;i<=n;i++)
		for (int j=m;j>=a[i].tim;j--)
			dp[j]=max(dp[j],dp[j-a[i].tim]+a[i].x);
	for (int i=1;i<=n;i++) b[i]=a[i];
	int ans=0;
	sort(b+1,b+n+1,cmp);int mm=m;
	for (int i=1;i<=n;i++)
		if (mm>=b[i].tim) mm-=b[i].tim,ans+=b[i].x;
		else continue;
	return (ans==dp[m]);
}
void dfs(int u){
	if (u>n){if (check()) ans++;return;}
	a[u].tim=1;dfs(u+1);a[u].tim=2;dfs(u+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--){
		scanf("%lld%lld",&n,&m);ans=0;
		for (int i=1;i<=n;i++) scanf("%lld",&a[i].x);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
// you_are_the_shine.cpp
// close your eyes,I can feel you by my side.
// oh,can you hear,I'm on close to you.

// It takes me 2hours to work out the correct algorithm....but it ends up with a WA code.
// I think giving up is also a good choice.
// so sad , AFO
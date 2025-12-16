#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=2e5+10;
struct Node{
	ll x,y,sum;
}candy[MAXN];
int n,tot;
ll m,minn=1,ans=0;
bool vis[MAXN];
bool cmp(Node a,Node b){
	return a.x < b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(vis,0,sizeof(vis));
	scanf("%d%lld",&n,&m);
	for (int i=1;i <= n;i++){
		scanf("%lld%lld",&candy[i].x,&candy[i].y);
		candy[i].sum=candy[i].x+candy[i].y;
		//minn=min(minn,candy[i].sum);
	}
	sort(candy+1,candy+n+1,cmp);
	for (int i=1;i <= n;i++){
		if(candy[i].sum < candy[minn].sum){
			minn=i;
		}
	}
	tot=1;
	while (m>=candy[tot].x && (candy[tot].x*2 <= candy[minn].sum) && tot<=n){
		m-=candy[tot].x;
		vis[tot]=1;
		ans++;
		tot++;
	}
	while (m>=candy[minn].sum){
		m-=candy[minn].sum;
		ans+=2;
	}
	//ÔÙÅÜÒ»±é
	tot=1; 
	while (m>0 && tot<=n){
		if (m>=candy[tot].x && !vis[tot]){
			ans++;
			m-=candy[tot].x;
			vis[tot]=1;
		}
		if(m>=candy[tot].y && vis[tot]){
			ans++;
			m-=candy[tot].y;
			vis[tot]=0;
		}
		tot++;
	}
	printf("%lld\n",ans);
	return 0;
} 

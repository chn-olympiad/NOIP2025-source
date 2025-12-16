#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll m,mn=1e18,ans;
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		mn=min(mn,(ll)(a[i].x+a[i].y));
	}
	ll S=0;
	sort(a+1,a+n+1,cmp);
	ans=(m/mn)*2;
	for(int i=1;i<=n;i++){
		S+=a[i].x;
		if(S<=m) ans=max(ans,i+((m-S)/mn)*2);
	}
	printf("%lld\n",ans);
	return 0;
}

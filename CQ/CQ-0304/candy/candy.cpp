#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=200010;
int n,m;
struct node{
	int x,y;
}e[maxn];
bool cmp(node a,node b){
	if(a.x+a.y!=b.x+b.y)return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>e[i].x>>e[i].y;
	sort(e+1,e+n+1,cmp);
	int sum=e[1].x+e[1].y;
	sort(e+1,e+n+1,cmp2);
	int ans=m/sum*2;
	int costx=0;
	int tmpans=0;
	for(int i=1;i<=n;i++){
		tmpans++;
		costx+=e[i].x;
		if(costx>m)break;
		ans=max(ans,tmpans+(m-costx)/sum*2);
	}
	cout<<ans<<'\n';
	return 0;
}// maybe 100

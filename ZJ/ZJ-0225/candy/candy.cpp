#include<bits/stdc++.h>
#define int long long
#define pub push_back
using namespace std;
int n,m,min_1candy,min_2candy=1e18,ans;
struct candy{
	int x,y;
}d[200009];
bool cmp(candy a,candy b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>d[i].x>>d[i].y;
		min_2candy=min(min_2candy,d[i].x+d[i].y);
	}
	sort(d+1,d+1+n,cmp);
	int nowcost=0;
	ans=max(ans,(m-nowcost)/min_2candy*2);
	for(int i=1;i<=n;i++){
		nowcost+=d[i].x;
		ans=max(ans,(m-nowcost)/min_2candy*2+i);
	}
	cout<<ans;
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,cnt,ans;
struct Candy{int x,y;}a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,[](Candy a,Candy b){return a.x+a.y<b.x+b.y;});
	int s=a[1].x+a[1].y;
	sort(a+1,a+1+n,[](Candy a,Candy b){return a.x<b.x;});
	ans=m/s*2;
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		if(m<0) break;
		cnt++;
		ans=max(ans,cnt+m/s*2);
	}
	cout<<ans<<"\n";
	return 0;
}

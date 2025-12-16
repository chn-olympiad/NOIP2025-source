#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=1e5+5;
int n,tag;
ll m,ans;
struct candy{
	int x,y,id;
}cc[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>cc[i].x>>cc[i].y,cc[i].id=i;
	sort(cc+1,cc+n+1,[](candy a,candy b)->bool{
		return a.x+a.y<b.x+b.y;
	});
	tag=cc[1].x+cc[1].y;
	// cout<<cc[1].id<<' '<<cc[1].x<<' '<<cc[1].y<<' '<<tag<<'\n';
	sort(cc+1,cc+n+1,[](candy a,candy b)->bool{
		return a.x<b.x;
	});
	// int i=1;
	// for(;i<=n&&cc[i].x*2<=tag;i++){
	// 	// cout<<m<<' '<<cc[i].id<<' '<<cc[i].x<<' '<<cc[i].y<<'\n';
	// 	if(m>=cc[i].x)m-=cc[i].x,ans++;
	// }
	// ans+=2*(m/tag);m%=tag;
	// // cout<<"-----------\n";
	// for(;i<=n;i++){
	// 	// cout<<m<<' '<<cc[i].id<<' '<<cc[i].x<<' '<<cc[i].y<<'\n';
	// 	if(m>=cc[i].x)m-=cc[i].x,ans++;
	// }
	ans=2*m/tag;
	for(int i=1,cnt=0;i<=n;i++){
		if(m>=cc[i].x)m-=cc[i].x,cnt++;
		ans=max(ans,cnt+(2*m/tag));
	}
	cout<<ans<<'\n';
	return 0;
}
// Grey Heaven
// Are U READY ?
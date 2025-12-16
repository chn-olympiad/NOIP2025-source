#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int n,m;
struct node{
	int x,y;
} ns[(int)1e5+5];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int minn=2e9;
	for(int i=1;i<=n;i++) cin>>ns[i].x>>ns[i].y,minn=min(minn,ns[i].x+ns[i].y);
	sort(ns+1,ns+n+1,[](node a,node b){
		return a.x<b.x;
	});
	int ans=m/minn*2;
	int now=0;
	for(int i=1;i<=n;i++){
		now+=ns[i].x;
		ans=max(ans,i+(m-now)/minn*2);
	}
	cout<<ans;
	return 0;
}


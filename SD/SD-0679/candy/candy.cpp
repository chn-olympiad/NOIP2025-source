#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int x,y;
}a[100005];
int minn=1e18,ans;
bool cmp(node x,node y){
	return x.x<y.x;
}
int co;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		co+=a[i].x;
		ans=max(ans,i+(m-co)/minn*2);
	}
	cout<<ans<<endl;
	return 0;
}

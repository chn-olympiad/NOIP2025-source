#include<bits/stdc++.h>
#define int long long
using namespace std;
bool M1;
int n,m,ans,minn=1e17;
struct node{
	int x,y;
}a[100005];
bool cmp(node a,node b){
	return a.x<b.x;
}
bool M2;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=(m/minn)*2;
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		ans=max(ans,(m/minn)*2+i);
	}
	cout<<ans;
	return 0;
}

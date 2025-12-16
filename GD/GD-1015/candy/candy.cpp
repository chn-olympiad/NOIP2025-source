#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,ans,mi=1145141919810721ll,m,sm;
struct nd{
	int x,y;
}a[100005];
bool cmp(nd x,nd y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/mi*2;
	for (int i=1;i<=n;i++){
		sm+=a[i].x;
		ans=max(ans,(m-sm)/mi*2+i);
	}
	cout<<ans;
}

#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define int long long
#define pii pair<int,int>
#define x first
#define y second
const int N=2e5+10,inf=2e18;
int n,m,b[N];
pii a[N];
bool cmp(pii a,pii b){
	if(a.x!=b.x) return a.x<b.x;
	return a.y<b.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	int mn=inf;
	rep(i,1,n) cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
	sort(a+1,a+n+1,cmp);
	int ans=2*(m/mn),s=0;
	rep(i,1,n){
		s+=a[i].x;
		if(s>m) break;
		ans=max(ans,i+2*(m-s)/mn);
	}
	cout<<ans<<"\n";
	return 0;
}
/*
2 10
4 1
3 3

4
*/

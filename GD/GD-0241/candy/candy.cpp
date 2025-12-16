#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
struct node{
	int x,y;
	bool operator < (const node& b) const{
		if(x!=b.x) return x<b.x;
		return y<b.y;
	}
}a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m;
	int z=1e18;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,z=min(z,a[i].x+a[i].y);
	sort(a+1,a+n+1);
	int ans=m/z*2;
	for(int i=1,w=0;i<=n;i++){
		w+=a[i].x;
		if(w>m) break;
		ans=max(ans,i+(m-w)/z*2);
	}
	cout<<ans;
	return 0; 
}


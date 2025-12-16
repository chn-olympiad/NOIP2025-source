#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int maxn=1e5+10;
int n,m,b[maxn],ans,minn=2e9+10,sum;
struct f{
	int x,y;
	friend bool operator < (f q,f w){
		return q.x<w.x;
	}
}a[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		if(m<0)break;
		ans=max(ans,i+m/minn*2);
	}
	cout<<ans;
	return 0;
}

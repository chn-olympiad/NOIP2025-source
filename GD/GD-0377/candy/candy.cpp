#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+1;
int n,m,mi=2e18+1ll,id,ans,q[N];
struct candy{
	int x,y;
}a[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		q[i]=a[i].x;
		if(a[i].x+a[i].y<mi)mi=a[i].x+a[i].y,id=i;
	}
	ans=(m/mi)*2;
	sort(q+1,q+1+n);
	for(int i=1;i<=n;i++){
		q[i]+=q[i-1];
		if(q[i]>m)break;
		ans=max(ans,i+((m-q[i])/mi)*2);
	}
	cout<<ans;
	return 0;
}

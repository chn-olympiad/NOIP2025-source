#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,inf=1e18+5;
int n,m,mi=inf,mii=inf,ans,vis[N],b[N],pos;
struct ed{
	int x,y;
}a[N];
bool cmp1(ed x,ed y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(a[i].x+a[i].y,mi);
		if(a[i].x+a[i].y<mi){
			mi=a[i].x+a[i].y;
			pos=i;
		}
	}
	sort(a+1,a+n+1,cmp1);
	ans=(m/mi)*2;
	for(int i=1;i<=n;i++){
		int nans=((m-a[i].x)/mi)*2+i;
		m-=a[i].x;
		if(m<0)break;
		ans=max(ans,nans);
	}
	cout<<ans;
	return 0;
} 

#include<iostream>
#include<algorithm>
using namespace std;
#define int long long

struct node{
	int x,y;
}a[100010],b[100010];
bool cmp(node x, node y){return x.x+x.y<y.x+y.y;}
bool cmp2(node x, node y){return x.x<y.x;}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,b[i]=a[i];
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
//	for(int i=1;i<=n;i++) cout<<b[i].x<<' '<<b[i].y<<'\n';
	int perp=a[1].x+a[1].y;
	int ans=0,sum=0;
	for(int i=0;i<=n;i++){
		if(b[i].x>perp) break;
		sum+=b[i].x;
		int tmp=m-sum;int tans=tmp/perp*2;
		if(tmp%perp>=a[1].x) tans++;
		ans=max(ans,tans+i);
//		cout<<perp<<' '<<tans<<' '<<sum<<'\n';
	}
	cout<<ans;
	return 0;
}

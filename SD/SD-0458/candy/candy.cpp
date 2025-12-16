#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=1e5+10;
struct node{int x,y;}a[N];bool vis[N];
bool cmp(node x,node y){return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m,minn=2e9,id=0,cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++) if(a[i].x+a[i].y<minn) minn=a[i].x+a[i].y,id=i;
	for(int i=1;i<=n&&2*a[i].x<=minn;i++) if(m>=a[i].x&&i!=id) m-=a[i].x,cnt++,vis[i]=1;
	int x=m/minn*2;
	cnt+=x;m-=minn*x/2;
	for(int i=1;i<=n;i++) if(!vis[i]&&m>=a[i].x) m-=a[i].x,cnt++;
	for(int i=1;i<=n;i++) if(vis[i]&&m>=a[i].y) m-=a[i].y,cnt++;
	cout<<cnt;
	return 0;
}

#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e5+5;
int n,m,ans;
struct node{
	int x,y;
}a[N];
bool cmp1(node x,node y){return x.x+x.y<y.x+y.y;}
bool cmp2(node x,node y){return x.x<y.x;}
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp1);
	int num=a[1].x+a[1].y;
	sort(a+1,a+1+n,cmp2);
	int now=0;
	for(int i=0;i<=n;i++){
		now+=a[i].x;
//		cout<<i<<' '<<m-now<<' '<<num<<'\n';
		if(m>=now) ans=max(ans,i+((m-now)/(num))*2);
	}
	cout<<ans;
	return 0;
}

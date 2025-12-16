#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=100005;
int n,m;
struct node{
	int x,y,sum,id;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	// freopen("query.in","r",stdin);
	// freopen("query.out","w",stdout);
	cin >> n >> m;
	int mi = 2e18+1,minid,mix=2e18+1;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		a[i].id=i;
		if(a[i].sum<mi){
			mi=a[i].sum,mix=a[i].x,minid=i;
		}else if(a[i].sum==mi&&a[i].x<=mix){
			mi=a[i].sum,mix=a[i].x,minid=i;
		}
	}
	int midsum=a[minid].sum,midx=a[minid].x;
	sort(a+1,a+n+1,cmp);
	int sm = 0,ans=0,cnt=-1;
	for(int i = 0; i <= n; i++){
		if(a[i].id!=minid)sm+=a[i].x,cnt++;
		if(sm>m)break;
		// cout << i <<' '<<cnt<<' '<<sm<<' '<<midsum<<' '<<cnt+((m-sm)/midsum)*2+((m-sm)%midsum>=midx)<<endl;
		ans=max(ans,cnt+((m-sm)/midsum)*2+((m-sm)%midsum>=midx));
	}
	cout << ans << endl;
	return 0;
}
//100pts
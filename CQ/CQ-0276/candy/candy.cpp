#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans,sum,now;
struct node{ ll x,y,sum; }a[100005];
bool cmp1(node a,node b){ return a.sum<b.sum; }
bool cmp2(node a,node b){ return a.x<b.x; }
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> a[i].x >> a[i].y,a[i].sum=a[i].x+a[i].y;
	sort(a+1,a+n+1,cmp1),sum=a[1].sum;
	sort(a+1,a+n+1,cmp2),ans=m/sum*2;
	for(int i=1;i<=n;i++){
		now+=a[i].x;
		ans=max(ans,i+(m-now)/sum*2);
	} cout << ans;
	return 0;
}

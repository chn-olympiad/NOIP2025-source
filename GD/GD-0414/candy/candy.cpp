#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5,INF=1e18;
struct nd{ll x,y;}a[N];
ll n,m,mi=INF,cnt;
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,mi=min(mi,a[i].x+a[i].y);
	sort(a+1,a+n+1,[&](nd p,nd q){return p.x<q.x;});
	int i=1;
	for(;i<=n;i++){
		if(a[i].x<=mi/2ll) m-=a[i].x,cnt++;
		else break;
	}cnt+=2ll*(m/mi),m%=mi;
	if(a[i-1].x+m>=mi) cnt++;
	cout<<cnt;
	return 0;
}

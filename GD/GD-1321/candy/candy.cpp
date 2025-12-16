#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3f
#define ari(x) array<ll,(x)>
#define mod 1000000007

const int N = 1e5+5;
ari(2) a[N];
ll m,ans,sum,mi = INF;
int n;
bool cmp(const ari(2) &x,const ari(2) &y){return x[0] < y[0];}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i = 1;i <= n;i++){
		cin>>a[i][0]>>a[i][1];
		mi = min(mi,a[i][0]+a[i][1]);
	}
	sort(a+1,a+n+1,cmp);
	for(int i = 0;i <= n;i++){
		sum+=a[i][0];
		if(sum > m) break;
		ll cnt = 1ll*i + 1ll*(m-sum)/mi*2;
		ans = max(ans,cnt);
	}
	cout<<ans;
	return 0;
}

#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define vec vector
#define il inline
#define ll long long
#define ull unsigned long long
#define lwz lower_bound
#define lowbit(x) (x&(-x))
using namespace std;
const int N=1e5+5;
int n,m,sum[N];
PII a[N];
il void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].fi>>a[i].se;
	sort(a+1,a+1+n);
	ll minn=1e18;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i].fi,minn=min(minn,a[i].fi+a[i].se);
	ll ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-sum[i])/minn*2);
	}
	cout<<ans;
	
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int TTT=1;;
	while(TTT--)work();
	return 0;
} /*
2 10
4 1
3 3
*/

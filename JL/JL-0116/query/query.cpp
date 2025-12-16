#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=100005;
int a[N],sum[N],b[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	// freopen("query.in","r",stdin);
	// freopen("query.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	int n,q;
	cin >> n;
	for(int i = 1; i <= n; i++)cin >> a[i];
	cin >> q;
	for(int i = 1; i <= n*2; i++)sum[i]=sum[i-1]+a[i];
	for(int i = 1; i <= q; i++){
		int l,r;
		cin >> l >> r;
		deque<pair<int,int> >q;
		int ans = 0;
		for(int j = l; j <= n; j++)b[j-l+1]=sum[j]-sum[j-l];
		for(int j = n+1; j <= n*2; j++)b[j-l+1]=b[j-l];
		for(int j = 1; j <= n; j++){
			while(q.size()&&q.back().first<=b[j])q.pop_back();
			q.push_back({b[j],j});
			while(q.size()&&q.front().second<j-l+1)q.pop_front();
			ans^=q.front().first;
		}
		cout << ans << endl;
	}
	return 0;
}//10pts
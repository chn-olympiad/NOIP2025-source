#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 1000000000000;
int n,m;
pair<int,int>x[100005];
int a[100005],b[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n >> m;
	int mn = inf;
	for(int i = 1;i<=n;i++)cin >> x[i].first >> x[i].second;
	sort(x+1,x+1+n);
	for(int i = 1;i<=n;i++){
		a[i] = x[i].first;
		b[i] = x[i].second;
		mn = min(mn,a[i]+b[i]);
	}	
	int ans = 0,sum = 0;
	for(int i = 0;i<=n;i++){
		if(i)sum += a[i];
		if(sum>m)break;
		ans = max(ans,i+(m-sum)/mn*2);
	}
	cout << ans << endl;
	return 0;
}/*

g++ candy.cpp -o qwq -std=c++14 -fsanitize=address,undefined
g++ candy.cpp -o qwq -std=c++14 -O2 -static

*/
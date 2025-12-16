#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int x[100005],y[100005];
int ans;
int solve(int p){
	return p/y[1]*2;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		y[i]+=x[i];
	}
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	for(int i=1;i<=n;i++)x[i]+=x[i-1];
	for(int i=0;i<=n;i++){
		ans=max(ans,i+solve(m-x[i]));
	}
	cout << ans;
	return 0;
}
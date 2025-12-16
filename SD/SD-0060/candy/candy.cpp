#include<bits/stdc++.h>
using namespace std;
int n,cnt;
long long m,ans;
long long c[300010];
long long cost[300010];
priority_queue<long long> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		cost[i]=x;
		c[i]=x+y;
	}
	sort(cost+1,cost+n+1);
	sort(c+1,c+n+1);
	for(int i=0;i<=n;i++){
		if(m<cost[i]) break;
		m-=cost[i];
		ans=max(ans,m/c[1]*2+i);
	}
	cout<<ans;
}

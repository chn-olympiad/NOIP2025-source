#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int x[N],y[N],dp[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;
	int mn=1e10,ans=0;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],
		mn=min(mn,x[i]+y[i]);
	if(mn==0)return -1;
	sort(x+1,x+n+1);
	priority_queue<int>q,p;
	for(int i=1;i<=n;i++)
		if(2*x[i]<mn&&m>=x[i])
			m-=x[i],ans++,q.push(x[i]);
		else p.push(-x[i]);
	ans+=m/mn*2,m%=mn;
	while(!p.empty()&&-p.top()<=m)
		ans++,m+=p.top(),q.push(-p.top()),p.pop();
	while(!q.empty()&&q.top()+m>=mn)
		ans++,m-=mn-q.top(),q.pop();
	cout<<ans;
	return 0;
}

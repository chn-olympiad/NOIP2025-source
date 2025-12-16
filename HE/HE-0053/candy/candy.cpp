bool stp;
#include<bits/stdc++.h>
#define int long long
using namespace std;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q,p;
int n,m,x[(int)2e5],y[(int)2e5],vis[(int)2e5],cnt,ans,sum,tot;
int f[(int)2e5],Mi=2e18;
bool edp;
signed main(){
//	cerr<<(&edp-&stp)*1.0/1024/1024<<'\n';
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		q.push({x[i],i});
		Mi=min(x[i]+y[i],Mi);
	}
//	ans+=m/Mi*2;m-=Mi*(m/Mi);
//	while(true){
//		int cst=q.top().first,nw=q.top().second;q.pop();
//		if(m<cst||cst>=Mi)break;ans++;m-=cst;
//		if(vis[nw])q.push({x[nw],nw});
//		else q.push({y[nw],nw});
//	}
//	cout<<ans<<'\n';
	while(true){
		if(n==1)break;
		int cst1=q.top().first,nw1=q.top().second;q.pop();
		int cst2=q.top().first,nw2=q.top().second;q.pop();
		if(cst1+cst2<=Mi&&m>=cst1+cst2){
			ans+=2,m-=cst1+cst2;
			if(vis[nw1])vis[nw1]=0,q.push({x[nw1],nw1});
			else vis[nw1]=1,q.push({y[nw1],nw1});
			if(vis[nw2])vis[nw2]=0,q.push({x[nw2],nw2});
			else vis[nw2]=1,q.push({y[nw2],nw2});
		}else break;
	}ans+=(m/Mi)*2;m%=Mi;
//	cout<<Mi<<'\n';
//	cout<<m<<'\n';
	while(true){
		int cst=q.top().first,nw=q.top().second;q.pop();
//		cout<<cst<<'\n';
		if(cst>m)break;ans++,m-=cst;
		if(vis[nw])vis[nw]=0,q.push({x[nw],nw});
		else vis[nw]=1,q.push({y[nw],nw});
	}
	cout<<ans<<'\n';
} 

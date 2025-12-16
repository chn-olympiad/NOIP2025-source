#include<bits/stdc++.h>
using namespace std;
int n,len,minx=0x7f7f7f7f,a[200005];
long long m,ans;
bool vis[200005];
priority_queue<pair<int,int>>q;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++)cin>>x>>y,minx=min(minx,x+y),a[i]=y,q.push({-x,i});
	ans+=m/(minx*1ll)*2ll;m%=(1ll*minx);while(!q.empty()&&m>=-q.top().first)ans++,m+=1ll*q.top().first,q.pop(); 
	while(q.size()>=2) {
		pair<int,int>x=q.top();q.pop();pair<int,int>y=q.top();q.pop();
		if(-x.first-y.first<minx)m+=1ll*(minx+x.first+y.first),vis[x.second]=vis[y.second]=1;
		else {q.push(x),q.push(y);break;}
	}
	for(int i=1;i<=n;i++)if(vis[i])q.push({-a[i],i});
	while(q.size()>=2) {
		pair<int,int>x=q.top();q.pop();pair<int,int>y=q.top();q.pop();
		if(-x.first-y.first<minx)m+=1ll*(minx+x.first+y.first);
		else {q.push(x),q.push(y);break;}
	}
	ans+=m/(minx*1ll)*2,m%=(1ll*minx);//¼ÌÐø¼ñÂ©
	while(!q.empty()&&m>=-q.top().first)ans++,m+=1ll*q.top().first,q.pop(); 
	cout<<ans<<endl;
	return 0;
} 

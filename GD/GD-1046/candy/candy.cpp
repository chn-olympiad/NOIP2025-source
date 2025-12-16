#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e5+5,INF=1e9+5;
int n,m,x[N],y[N],ls[N],ans;
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>> >q,q2;
int minn1=INF,minn2=INF;
bool vis[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld%lld",&x[i],&y[i]);
		q.push(make_pair(x[i],i));
		if(x[i]+y[i]<minn1+minn2) minn1=x[i],minn2=y[i];
		else if(x[i]+y[i]==minn1+minn2&&y[i]<minn2) minn1=x[i],minn2=y[i];
//		if(x[i]+y[i]==266) cout<<i<<endl;
	}
	int lst=0,dq=0;
//	cout<<minn1+minn2<<endl;
	while(!q.empty()&&q.top().first*2<=minn1+minn2&&q.top().first<=m) 
	{
		dq^=1,lst=q.top().first;
		int u=q.top().first,v=q.top().second;
		q.pop();
//		cout<<u<<endl;
		m-=u,ans++,q.push(make_pair(y[v],v)),q2.push(make_pair(y[v],v));	
	}
	int sl=m/(minn1+minn2),nm=m,ans1=0,ans2=0;
//	sl--;
//	cout<<"sl:"<<sl<<endl;
	nm-=sl*(minn1+minn2),ans1+=sl*2;
	while(!q.empty()&&q.top().first<=nm) nm-=q.top().first,ans1++,q.pop();
	q.push(make_pair(lst,0)),m+=lst,ans--; 
	sl=m/(minn1+minn2),nm=m;
//	sl--;
//	cout<<"sl:"<<sl<<endl;
	nm-=sl*(minn1+minn2),ans2+=sl*2;
	while(!q2.empty()&&q2.top().first<=nm) nm-=q2.top().first,ans2++,q2.pop();
//	cout<<m<<endl;
	printf("%lld",ans+max(ans1+1,ans2));
	return 0;
 } 

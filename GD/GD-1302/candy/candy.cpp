#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define ref(i,a,b) for(int i=a;i>=b;--i)
#define rek(i,a,b) for(int i=a;i<b;++i)
using namespace std;
int T,n,m,ans;
struct node{int x,y;}a[100005];
struct Node{int val,x,id;}z;
bool cmp(node x,node y){return x.x<y.x;}
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>n>>m,z.val=LONG_LONG_MAX;
	rep(i,1,n) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	rep(i,1,n) if(a[i].x+a[i].y<=z.val)	z={a[i].x+a[i].y,a[i].x,i};
	// cout<<z.id<<" "<<z.val<<"\n";
	rep(i,1,n)
	{
		// cout<<a[i].x<<" "<<a[i].y<<'\n';
		if(a[i].x*2<z.val) ans++,m-=a[i].x,q.push({a[i].y,i});
		else q.push({a[i].x,i});
	}
	int cnt=m/z.val;
	m%=z.val;
	ans+=cnt*2;
	// cout<<m<<" ";
	while(m>=q.top().first)
	{
		m-=q.top().first,ans++;
		int id=q.top().second,val=q.top().first;q.pop();
		if(val==a[id].x) q.push({a[id].y,id});
		else q.push({a[id].x,id});
	}
	cout<<ans;
	return 0;
}//100pts?
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n,m,ans = 0;
struct node
{
	int w,v,f;
	// w:多少元
	// v:个数
	// f:0无限取 1取一次 
	friend bool operator < (node l,node r)
	{
		if((double)(1.0*l.w/l.v)==(double)(1.0*r.w/r.v))
		{
			if(l.f != r.f) return l.f<r.f;
			return l.w < r.w;
		}
		return (double)(1.0*l.w/l.v)<(double)(1.0*r.w/r.v);
	}
};
void sol1()
{
	vector <node> q;
	for(int i=1,x,y;i<=n;i++)
	{
		cin >> x >> y;
		q.push_back(node{x,1,1});
		q.push_back(node{x+y,2,0});
	}
	sort(q.begin(),q.end());
	for(int i=0;i<q.size();i++)
	{
		int w=q[i].w,v=q[i].v,f=q[i].f;
		if(f&&m>=w) m-=w,ans++;
		if(!f)
		{
			ans += (ll)(1ll*(m/w))*v;
			m=m%w;
		}
	}
	cout << ans;
}
void sol2()
{
	vector <node> q;ll f[1000005];
	memset(f,0,sizeof(f));
	for(int i=1,x,y;i<=n;i++)
	{
		cin >> x >> y;
		q.push_back(node{x,1,1});
		q.push_back(node{x+y,2,0});
	}
	for(int i=0;i<q.size();i++)
	{
		if(q[i].f)
			for(int j=m;j>=q[i].w;j--) f[j] = max(f[j-q[i].w]+q[i].v,f[j]);
		else
			for(int j=q[i].w;j<=m;j++) f[j] = max(f[j-q[i].w]+q[i].v,f[j]);
	}
	for(int i=0;i<=m;i++) ans=max(f[i],ans);
	cout << ans;
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	if((ll)(2*n*m)>(ll)(1e8)||(ll)m>(ll)(1e6)) sol1();
	else sol2();
	return 0;
}

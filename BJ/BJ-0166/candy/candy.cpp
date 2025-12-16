//Calm down.
//Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const int N=1e5+233;
ll n,m;
struct node
{
	ll x,y,id;
}a[N];
inline bool operator<(node x,node y)
{
	return x.x>y.x;
}

int main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll mn=1;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y,a[i].id=i;
		if (a[i].x+a[i].y<a[mn].x+a[mn].y) mn=i;
	}
	ll ans=0;
	priority_queue<node> q;
	for (int i=1;i<=n;i++) q.push(a[i]);
	int flg=0;
	while (q.size()>1)
	{
		ll x=q.top().x,idx=q.top().id; q.pop();
		ll y=q.top().x,idy=q.top().id; q.pop();
		if (x+y<a[mn].x+a[mn].y)
		{
			m-=x+y,ans+=2;
			if (idx==mn||idy==mn) flg=1;
		}
		else break;
	}
	if (flg&&m>=a[mn].y) m-=a[mn].y,ans++;
	ans+=2*(m/(a[mn].x+a[mn].y));
	m%=(a[mn].x+a[mn].y);
	int tt=a[mn].x;
	if (q.size()&&q.top().x<tt) tt=q.top().x;
	if (m>=tt) ans++;
	cout<<ans<<endl;

	return 0;
}
//noip2025 rp++

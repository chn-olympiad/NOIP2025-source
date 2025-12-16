#include<iostream>
#include<cstdio>
#include<queue>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
ll a[N], b[N];
priority_queue<pair<pair<double,ll>, pair<ll,ll> > > q;
bool vis[N][5];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n, m, i, ans=0;
	ll pri, cnt, op, id;
	double bi;
	cin >> n >> m;
	for(i = 1; i <= n; i++)
	{
		cin >> a[i] >> b[i];
		q.push(make_pair(make_pair(-a[i], 1), make_pair(1, i)));
		q.push(make_pair(make_pair(-(a[i] + b[i]) / 2.0, 2), make_pair(0, i)));
	}
	while(m && !q.empty())
	{
		bi = -q.top().first.first;
		cnt = q.top().first.second;
		op = q.top().second.first;
		id = q.top().second.second;
		pri = bi * cnt;
//		cout << pri << " " << cnt <<pair<pair<ll,ll>, pair<ll,ll> > " " << op << " " << id << " " << m << endl;
//		system("pause");
		q.pop();
		if(vis[id][op])
			continue;
		if(m < pri)
			continue;
		m -= pri;
		ans += cnt;
		if(op == 0)
		{
			q.push(make_pair(make_pair(-pri / 2.0, 2), make_pair(0, id)));
		}
		else if(op == 1)
		{
			vis[id][1] = 1;
			vis[id][2] = 0;
			q.push(make_pair(make_pair(-b[id], 1), make_pair(2, id)));
		}
		else if(op == 2)
		{
			vis[id][2] = 1;
			vis[id][1] = 0;
			q.push(make_pair(make_pair(-a[id], 1), make_pair(1, id)));
		}
	}
	cout << ans;
	return 0;
 } 

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5+10;
using pii = pair<ll,int>;

int n,m;

struct Node
{
	ll x,y,id;
} a[N];

ll sum[N];
ll ans;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n,m;
	cin >> n >> m;
	priority_queue<pii,vector<pii>,greater<pii>> pq;
	bool fl = 1;
	for(int i = 1;i<=n;i++)
	{
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) fl = 0;
		a[i].id = i;
		sum[i] = a[i].x + a[i].y;
		pq.push({a[i].x,i});
	} 
	if(fl)
	{
		//cout << 111 << "\n";
		ll minn = 1e18;
		for(int i = 1;i<=n;i++)
		{
			minn = min(minn,a[i].x);
		}
		cout << (m/minn) << "\n";
		return 0;
	}
	sort(sum+1,sum+n+1);
	
	while(1)
	{
		auto t = pq.top();
//		ll xb =0;
//		if(t.first == a[t.second].x)
//		{
//			xb = a[t.second].y;
//		}
//		else
//		{
//			xb = a[t.second].x;
//		}
		if(sum[1]>=t.first*2)
		{
			if(m-t.first < 0) break;
			m-=t.first;
			ll v = t.first;
			int idx = t.second;
			pq.pop();
			if(a[idx].x == v)
			{
				pq.push({a[idx].y,idx});
			}
			else
			{
				pq.push({a[idx].x,idx});
			}
			//cout << ":::" << idx << endl;
			ans++;
		}
		else
		{
			ans = ans + (m/sum[1])*2;
			m -= sum[1] * (m / sum[1]);
			//cout << ":::" << m <<endl;
			//if(m > t.first) continue;
			break;
		}
	}
	cout << ans <<"\n";
	return 0;
}
/*  
3 15
2 2
1 1
9 9
*/

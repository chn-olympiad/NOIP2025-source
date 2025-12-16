#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 5;
struct Node
{
	int id, val, noval;
	bool used;
	bool operator < (const Node x) const
	{
		if (x.val == val)
			return x.noval < noval;
		return x.val < val;
	}
};
struct Node2
{
	int id, val;
	bool operator < (const Node2 x) const
	{
		return x.val < val;
	}
};
long long n, m, x[MAXN], y[MAXN], ans;
bool A;
priority_queue<Node> q;
priority_queue<Node2> q2;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	A = true;
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i] >> y[i];
		if (x[i] != y[i])
			A = false;
		Node t;
		t.id = i;
		t.val = x[i];
		t.noval = y[i];
		t.used = false;
		q.push(t);
		Node2 t2;
		t2.id = i;
		t2.val = x[i] + y[i];
		q2.push(t2);
	}
	if (A)
	{
		cout << (int)(m / q.top().val);
		return 0;
	}
	while(m > 0)
	{
		Node t = q.top();
		Node2 t2 = q2.top();
		if (m >= t2.val && t2.val < t.val * 2)
		{
			m -= t2.val;
			ans += 2;
			//cout << "I2n" << t2.id << " " << t2.val << " " << m << "\n";
		}
		else if (m >= t.val)
		{
			m -= t.val;
			ans++;
			//cout << "I1n" << t.id << " " << t.val << " " << m << "\n";
			q.pop();
			t.used = !t.used;
			if (t.used)
				t.val = y[t.id];
			else
				t.val = x[t.id];
			t.noval = x[t.id] + y[t.id] - t.val;
			q.push(t);
		}
		else
			break;
	}
	cout << ans;
	return 0;
}

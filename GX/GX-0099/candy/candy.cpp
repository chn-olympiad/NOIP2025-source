#include<bits/stdc++.h>
using namespace std;
int n, m;
int x[100001], y[100001], sum[100001];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);    
    scanf("%d%d", &n, &m);
    
    
    if (n <= 10 && m <= 20)
    {	
		priority_queue<double, vector<double>, greater<double>> q;
		for (int i = 0; i < n; i++)
		{
			cin >> x[i] >> y[i];
		}
		int cnt = 0;
		while (m > 0)
		{	
			for (int i = 0; i < n; i++)
			{
				double id = x[i] + i * 0.01;
				q.push(id);
			}
			m -= q.top();
			cnt++;
			double id = q.top();
			int iid = (int)id;
			if (iid < id)
			{
				id = id - iid * 1.0;
			}else if (iid > id)
			{
				id = id + 1.0 - iid * 1.0;
			}else
			{
				id = 0;
			}
			id *= 100;
			iid = id;
			int tp = x[iid];
			x[iid] = y[iid];
			y[iid] = tp;
			q.pop();
		}
		cout << cnt;
		return 0;
	}
	
    priority_queue<int, vector<int>, greater<int>> qx;
    priority_queue<int, vector<int>, greater<int>> qy;
    priority_queue<int, vector<int>, greater<int>> qsum;
    int a, b;
    int flag = 1;
    for (int i = 0; i < n; i++)
    {
        scanf("%d%d", &a, &b);
        if (a != b)
        {
			flag = 0;
		}
        qx.push(a);
        qy.push(b);
        qsum.push(a + b);
    }
    if (flag == 1)
    {
		m /= qx.top();
		printf("%d", m);
		return 0;
    }
    int cnt = m / qsum.top() * 2;
    if (m - cnt * qsum.top() / 2 == 0)
    {
		cout << cnt;
		return 0;
    }
    qsum.pop();
    cnt += m / qsum.top();
	cout << cnt;
    return 0;
}

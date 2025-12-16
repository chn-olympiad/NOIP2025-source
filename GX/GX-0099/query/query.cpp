#include<bits/stdc++.h>
using namespace std;
int n, m;
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    priority_queue<int, vector<int>, greater<int>> qx;
    priority_queue<int, vector<int>, less<int>> qy;
    scanf("%d", &n);
    int a, b;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a);
        qx.push(a);
        qy.push(a);
    }
    cin >> b;
    while (b--)
    {
		int su = (qy.top() - qx.top()) * 13;
		if (su < 0)
		{
			su = - su;
		}
		qy.pop();
		qx.pop();
		printf("%d\n", su);
	}
    return 0;
}

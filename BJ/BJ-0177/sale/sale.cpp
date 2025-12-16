#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
using namespace std;

typedef long long LL;
const LL mod = 998244353;
struct node
{
    LL x,id;
}a[5005];
int cmp(node x,node y){
	return x.x > y.x;
}
int v[15],n,m;
struct sr
{
    LL x,p,w;
}reg[15];
bool cmp2(sr x,sr y){
	if (x.x != y.x)
	    return x.x > y.x;
	return x.p > y.p;
}
LL sum = 0;
LL dp[30][30];
void dfs(int step)
{
    if (step > n)
    {
        memset(dp,0,sizeof(dp));
        for (int i = 1;i <= n;i++)
        {
            if (v[i] == 1)
            	reg[i].x = 2*a[i].x,reg[i].p = a[i].x,reg[i].w = 1;
            else reg[i].x = a[i].x,reg[i].p = a[i].x,reg[i].w = 2;
        }
        sort(reg+1, reg+n+1, cmp2);
        LL tot = 0,kt = m;
        for (int i = 1;i <= n;i++)
        {
        	if (reg[i].w <= kt)
        	{
                kt -= reg[i].w;
                tot += reg[i].p;
        	}
        }
        for (int i = 1;i <= n;i++)
        {
        	for (int j = 1;j <= m;j++)
        	{
        		int k = v[i];
                if (j < k) dp[i][j] = dp[i-1][j];
                else dp[i][j] = max(dp[i-1][j],dp[i-1][j-k]+a[i].x);
        	}
        }
        if (tot == dp[n][m]) sum++;
        return;
    }
    v[step] = 2;
    dfs(step+1);
    v[step] = 1;
    dfs(step+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
    	cin >> n >> m;
    	LL ans = 1;
    	bool flag = true,vis = true;
    	for (int i = 1;i <= n;i++)
    	{
    		cin >> a[i].x,ans = ans*2 % mod;
    		if (i > 1 && a[i].x != a[i-1].x) flag = 0;
    		if (a[i].x <= 5e8) vis = 0;
    	}
        if (m == 1 || flag || m == 2*n-1)
        {
        	cout << ans << "\n";
        	continue;
        }
        if (n <= 10)
    	{
    		memset(v,0,sizeof(v));
    		sum = 0;
    		dfs(1);
    		cout << sum << endl;
    		continue;
    	}
        else if (vis)
        {
        	cout << ans << "\n";
        	continue;
        }
    }
	return 0;
}
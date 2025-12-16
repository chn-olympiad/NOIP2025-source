#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+715;
int cost[N][2];
int cas[N];
vector<int>v,v2;
int n;
ll m,ans; 
int pos,sta,la,lb;
int su;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	su = 2e9+1;
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> cost[i][0] >> cost[i][1];
		if(su > cost[i][0]+cost[i][1])
		{
			su = cost[i][0]+cost[i][1];
			pos = i;
		}
	}
	sta = su/2;
	for(int i = 1;i <= n;i++)
	{
		if(cost[i][cas[i]] <= sta)
		{
			v.push_back(cost[i][cas[i]]);
			cas[i] ^= 1;
		}
	}
	sort(v.begin(),v.end());
	la = cost[pos][cas[pos]],lb = cost[pos][cas[pos]^1];
	for(int i = 1;i <= n;i++)
	{
		if(cost[i][cas[i]] <= la)
		{
			v2.push_back(cost[i][cas[i]]);
			cas[i] ^= 1;
		}
	}
	sort(v2.begin(),v2.end());
	int len = v.size();
	for(int j = 0;j < len;j++)
	{
		int i = v[j];
		if(m >= i)
		{
			m -= i;ans++;
		}
		else break;
	}
	if(m >= su)
	{
		ll tm = m/su;
		ans += tm*2;
		m %= su;
	}
	if(m >= v2[0])
	{
		m -= v2[0];
		ans++;
	}
	cout << ans << endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

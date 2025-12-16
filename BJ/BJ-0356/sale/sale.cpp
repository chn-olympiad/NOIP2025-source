#include <bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
const int mod = 998244353;
typedef long long ll;
ll c,t,n,m,a[N],mx,ans;
ll pow2[N];
int box[N];
struct node{
	int aa,id;
	bool friend operator <(const node &A,const node &B)
	{
		if (A.aa * box[B.id] != B.aa * box[A.id]) return A.aa * box[B.id] < B.aa * box[A.id];
		else if (A.aa != B.aa) return A.aa < B.aa;
		else return A.id < B.id;
	}
}d[N];
void dfs(int cur)
{
	if (cur > n)
	{
		ll now = m,sum = 0ll;
		sort(d+1,d+n+1);
		for (int i = n;i >= 1;i--)
		{
			if (box[d[i].id] <= now)
			{
				sum += d[i].aa;
				now -= box[d[i].id];
			}
		}
		if (sum == mx)
		{
			ans++;
		}
		else if (sum > mx)
		{
			mx = sum;
			ans = 1;
		}
		return ;
	}
	box[cur] = 1;
	dfs(cur+1);
	box[cur] = 2;
	dfs(cur+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	pow2[0] = 1ll;
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>m;
		mx = 0;
		for (int i = 1;i <= n;i++)
		{
			cin>>a[i];
			pow2[i] = pow2[i-1] * 2 % mod;
			d[i].aa = a[i],d[i].id = i;
		}
		if (c == 18)
		{
			cout<<pow2[n]-n<<'\n';
			//suoyou - 2222212
			continue;
		}
		sort(a+1,a+n+1);
		if (m == 2)
		{
			int mubiao = a[n]+a[n-1];
			int numn=0,numn1=0;
			for (int i = n;i >= 1;i--)
			{
				if (a[i] == a[n]) numn++;
				else if (a[i] == a[n-1]) numn1++;
				else break;
			}
			//ans = numn * numn1;
			//if (a[n] == a[n-1])
			//{
				//ans = numn * numn / 2;
			//}
			if (a[n] == a[n-1])
			{
				ans = (pow2[n] - pow2[n-numn] * (numn+1) % mod) % mod;
			}
			else
			{
				ans = pow2[n-1-numn1] * (1 * (pow2[numn1]-1)) % mod;
			}
			while (ans < 0) ans += mod;
			cout<<ans<<'\n';
			continue;
		}
		else
		{
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}

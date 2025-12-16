//打表版本，二维数组可行 
#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int maxn=5e3+10;
const ll modn = 998244353;

ll a[maxn];

ll count_ans(ll nniyuan)//返回需要加多少 
{
	ansadd = 2*(nniyuan-1)-1+nniyuan+ count_ans(nniyuan-1,)
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	freopen("","r",stdin);
	freopen("","w",stdout);
	
	int c=0,t=0;
	cin >>c >>t;
	if (c!=0)
	{
		for (int i=0;i<=t;i++)//每组数据 
		{
			int n=0,m=0;
			vector<ll> niyuan;
			set<ll> xiaoniyuan;
			cin >> n >> m;
			for(int i=1;i<=n;i++)
			{
				cin >> a[i];
			}
			sort(a+1,a+n+1);
			ll ans=n+1;
			
			for(int i=2;i<=n-1;i++)//处理逆元 
			{
				if (a[i] >(2*a[i-1]))
				{
					niyuan.push_back(i);
				}
				for (int j=i+1;j<=n-1;j++)
				{
					if (a[j] > a[i])
					{
						xiaoniyuan.insert(j);
					}
					else
						break;
				}
			}
			if (niyuan.size()==0)
			{
				cout << ans;
				continue;
			}
			else
			{
				if (xiaoniyuan.size()==0)
				{
					if (niyuan.size()==1)
					{
						ans += 1;
						cout << ans;
						continue;
					}
					else
					{
						ans = ans+2*(niyuan.size()-1)-1+niyuan.size()+
					} 
				}
			}
			
//			()niyuan.size()
		}	
	} 

	return 0;
}

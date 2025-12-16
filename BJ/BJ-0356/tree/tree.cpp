#include <bits/stdc++.h>
using namespace std;
const int N = 4e3+5;
typedef long long ll;
int t,n,m,p[N],dep[N],siz[N],son[N];
vector <int> G[N];
int dp[N][N],ans;
int box[N];
int mes[N],val[N];
bool is()
{
	return (box[1] == 3 && box[2] == 2 && box[3] == 0 && box[4] == 0 && box[5] == 1 && n == 5);
}
void solve(int u,int f)
{
	val[u] = 0;
	mes[u] = 0;
	if (son[u] == 0)
	{
		mes[u] = (box[u] == 0 ? 1 : 0);
		val[u] = mes[u];
		return ;
	}
	int minn=INT_MAX,cimin=INT_MAX;
	int maxx = INT_MIN;
	for (auto v : G[u])
	{
		solve(v,u);
		maxx = max(maxx,mes[v]);
		if (mes[v] <= minn)
		{
			cimin = minn;
			minn = mes[v];
		}
		else if (mes[v] < cimin)
		{
			cimin = mes[v];
		}
		val[u] += val[v];
		//if (is()) cout<<u<<"-"<<v<<":"<<"val["<<u<<"]="<<val[u]<<'\n';
	}
	//if (box[u] == minn)
	{
		//mes[u] = cimin;
		//val[u] += mes[u];
	}
	//else 
	{
		//mes[u] = minn;
		//val[u] += mes[u];
	}
	//if (is()) cout<<"mes["<<u<<"]="<<mes[u]<<'\n'<<"val["<<u<<"]="<<val[u]<<'\n';
}
void pailie(int cur)
{
	if (cur > n)
	{
		//for (int i = 1;i <= n;i++)
		{
			//cout<<box[i];
		}
		//cout<<'\n';
		solve(1,1);
		//if (is()) cout<<"val[1]="<<val[1]<<'\n';
		ans = max(ans,val[1]);
		return ;
	}
	for (int i = 0;i <= n-1;i++)
	{
		box[cur] = i;
		pailie(cur+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while (t--)
	{
		cin>>n>>m;
		for (int i = 1;i <= n;i++)
		{
			G[i].clear();
			son[i] = 0;
		}
		for (int i = 2;i <= n;i++)
		{
			cin>>p[i];
			G[p[i]].push_back(i);
			son[p[i]]++;
		}
		//for (int i = 1;i <= n;i++)
		//{
			//cout<<son[i]<<" ";
		//}
		//cout<<'\n';
		pailie(1);
		//box[N] = {0};
		solve(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}

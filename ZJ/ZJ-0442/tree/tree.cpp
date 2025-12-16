#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 8005;
int n,m;
int p[N];
vector<int>son[N];
int sum[N];
int an = 0;
int zhi[N];

int de[N];
vector<int>zi[N];
bool vis[N];

bool find(int son,int faa){
	if(son == 1 && faa != 1) return 0;
	if(son == faa) return 1;
	
	return find(p[son],faa);
}

int check(string s)
{
	memset(zhi,0,sizeof zhi);
	int len = s.size();
	s += ' ';
	for(int i = 1;i < len;i++)
	{
		zhi[i] = (s[i] - '0');
	}
	int ansss = 0;
	
	for(int i = 1;i <= n;i++)
	{
		memset(vis,0,sizeof vis);
		for(auto j : zi[i])
		{
			vis[zhi[j]] = 1; 
		}
		for(int j = 0;j <= n+1;j++)
			if(vis[j] == 0) 
			{
				ansss += j;
				break;
			}
		
	}
	return ansss;
}

void bfs(int dep,string s)
{
	if(dep > n)
	{
		if((int)s.find('0') == -1) return;
		an = max(an, check(s));
		return;
	}
	else
	{
		for(int i = 0;i < n;i++)
		{
			char cc = (i + '0');
			bfs(dep + 1, s + cc);
		}
	}
}

void solve()
{
	cin>>n>>m;
	//cout<<n<<" "<<m;
	if(m == 1) 
	{
		cout<<max(2 + (n-1) , 1 + n)<<"\n";
		return;
	}
	memset(sum,0,sizeof sum);
	memset(p,0,sizeof p);
	for(int i = 1;i <= n;i++)
		son[i].clear(),zi[i].clear();
	for(int i = 2;i <= n;i++)
	{
		cin>>p[i];
		son[p[i]].push_back(i);
		sum[p[i]]++;
	}
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= n;j++)
		{
			if(find(j ,i) == 1) zi[i].push_back(j);
		}
	}
	
	if(m == 2)
	{
		int ans = 0;
		int maxn = 0;
		for(auto i : son[1])
		{
		//	cout<<i<<' '<<sum[i]<<"\n";
			maxn = max(maxn , sum[i]);
		}
	//	cout<<maxn<<" "<<n<<" ";
		ans = maxn + n + 2;
		int ans2 = 0;
		maxn = 0;
		for(auto i : son[1])
		{
			if(sum[i] != 0) ans2 += 1 + sum[i] + 1;
			else ans2 += 1;
			maxn = max(maxn , sum[i] + 1);
		}
		ans2 += maxn + 1;
		cout<<max(ans,ans2)<<"\n";
		return;
	}
	
	an = 0;
	string s = " ";
	bfs(1 , s);
	cout<<an<<"\n";
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
const int N = 8080;
int head[N],to[N],nx[N],we[N];
int t,cne;
int n,m,ans,aans;
typedef bitset<100> bi;
void push(int f,int t)
{
	cne++;
	nx[cne] = head[f];
	to[cne] = t;
	head[f] = cne;
}
bi dfs(int k)
{
	bi b = 0;
	for(int i = head[k];i;i = nx[i])
	{
		bi t = dfs(to[i]);
		b |= t;
	}
	b[we[k]] = 1;
	for(int i = 0;i <= n;i++)
	{
		if(!b[i])
		{
			ans += i;
			return b;
		}
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)
	{
		aans = 0;
		memset(we,0,sizeof(we));
		cin >> n >> m;
		for(int i = 2;i <= n;i++)
		{
			int p;
			cin  >> p;
			push(p,i);
		}
		while(we[n] != n)
		{
			ans = 0;
			dfs(1); 
			aans = max(ans,aans);
			we[1]++;
			for(int i = 1;we[i] == n;i++)
			{
				we[i] = 0;
				we[i+1]++;
			}
		}
		cerr << aans << endl;
		cout << aans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

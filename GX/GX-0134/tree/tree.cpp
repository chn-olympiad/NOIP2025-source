#include<bits/stdc++.h>
using namespace std;
int t, n, m;
const int N=1e5+1;
int f[N], s[N], size[N];
bool flag[1000];
void find(int x)
{
	size[x]++;
	if(x==1)
		return;
	find(f[x]);
}
void change(int x)
{
	if(x==1)
		return;
	s[f[x]]=max(s[f[x]], size[x]);
	change(f[x]);
}
int idx=0;
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		int ans=0;
		for(int i=2;i<=n;i++)
			cin>>f[i];
		for(int i=2;i<=n;i++)
			find(i);
		for(int i=2;i<=n;i++)
			change(i);
		for(int i=1;i<=n;i++)
			if(size[i]!=1&&!flag[s[i]])
				ans+=(s[i]+1), flag[s[i]]=true;
		cout<<ans<<endl;
	}
	
	return 0;
}

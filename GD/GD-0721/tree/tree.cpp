#include <bits/stdc++.h>
using namespace std;
int t;
int n,m;
vector<int> s[8005];
int val[8005];
long long ans;
pair<bitset<8008>,long long> cal(int i)
{
	long long res=0;
	bitset<8008> exist=0;
	exist[val[i]]=1;
	for(int j:s[i])
	{
		auto v=cal(j);
		exist|=v.first;
		res+=v.second;
	}
	for(int i=0;i<=n;i++) if(!exist[i]){res+=i; break;}
	return {exist,res};
}
void solve(int i)
{
	if(!i) ans=max(ans,cal(1).second);
	else for(int v=0;v<n;v++) val[i]=v,solve(i-1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int f;
			scanf("%d",&f);
			s[f].push_back(i);
		}
		solve(n);
		printf("%lld\n",ans),ans=0;
		for(int i=1;i<n;i++) s[i].clear();
	}
	return 0;
}

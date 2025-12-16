#include<bits/stdc++.h>
using namespace std;
int T;
vector<int> t[8005];
long long n,m,f[8005],p,s[8005];
long long ans;

void q(int x)
{
	long long tm=f[x];
	s[tm]++;
	if (tm==1)
		return;
	q(tm);
}
void tr(int x)
{
	ans+=s[x];
	int sum=0;
	for (int i=0;i<t[x].size();i++)
	{
		if (s[t[x][i]]>s[t[x][sum]])
		{
			sum=i;
		}
	}
	tr(t[x][sum]);
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while (T--)
	{
		cin>>n>>m;
		ans=0;
		for (int i=1;i<=n;i++)
		{
			s[i]=1;
			f[i]=i;
			t[i].clear();
		}
		for (int i=2;i<=n;i++)
		{
			cin>>p;
			f[i]=p;
			q(i);
			t[p].push_back(i);
		}
		tr(1);
		cout<<ans<<endl;
	}
	return 0;
}

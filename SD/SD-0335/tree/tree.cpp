#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int m,n;
int T;
vector<int>t[800];
void spsolve()
{
	if(m==1)
	{
		cout<<1<<'\n';
		return;
	}
	if(m==2)
	{
		cout<<2+n<<'\n';
		return;
	}
}
int main()
{
	freopen("tree4.in","r",stdin);
//	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	int pi;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n-1;i++)
		{
			cin>>pi;
			t[i].push_back(pi);
			t[pi].push_back(i);
		}
		cout<<m<<'\n';
		if(m==n-1)
		{
			spsolve();
			continue;
		}
		for(int i=1;i<=n-1;i++)
		{
			t[i].clear();
		}
	}
	
	return 0;
}

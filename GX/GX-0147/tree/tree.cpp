#include <bits/stdc++.h>
using namespace std;

int t,n,m;
int c[8005],fa[8005];
int ans;

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 2;i <= n;++i)
		{
			cin >> fa[i];
			++c[fa[i]];
		}
		for(int i = 1;i <= n;++i)
		{
			
		}
	}
	return 0;
}

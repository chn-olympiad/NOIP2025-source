#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<n;i++)
		{
			int a;
			cin>>a;
		}
		if(m==1) cout<<n+1<<'\n';
	}
	return 0;
}

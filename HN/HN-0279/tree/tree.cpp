#include <bits/stdc++.h>
using namespace std;

const int N=8005;

int t;
int n,m;
int p[N];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=0;i<n;i++)
		{
			cin>>p[i];
		}
		vector <vector <int > > tree(n);
		for(int i=0;i<n;i++)
		{
			tree[p[i]].push_back(tree[i]);
		}
	}
	return 0;
}
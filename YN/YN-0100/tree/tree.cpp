#include<bits/stdc++.h>
using namespace std;
typedef struct Tree
{
	int node;
	Tree *p;
}Tree;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	int p[t][100];
	for(int i=0;i<t;i++)
	{
		int n,m;
		Tree tree;
		cin>>n>>m;
		for(int j=0;j<n-1;j++)
		{
			cin>>p[i][j];
		}
	return 0;
}

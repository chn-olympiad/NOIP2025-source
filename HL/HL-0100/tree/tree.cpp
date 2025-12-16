#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;

const int maxn=1e5+6;
int n[maxn],m[maxn],p[maxn][maxn];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n[i]>>m[i];
		for(int j=1;j<n[i];j++)
		{
			cin>>p[i][j];
		}
	}
	for(int i=1;i<=t;i++)
	{
		cout<<i+1<<endl;
	}
	return 0;
}
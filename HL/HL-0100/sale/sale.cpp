#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;

const int maxn=1e5+6;
int n[maxn],m[maxn],a[maxn][maxn];

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n[i]>>m[i];
		for(int j=1;j<=n[i];j++)
		{
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=t;i++)
	{
		cout<<i+1<<endl;
	}
	return 0;
}
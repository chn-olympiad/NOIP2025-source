#include <bits/stdc++.h>
using namespace std;
const int N=10e+6;
int nn[N]; 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int k;
	cin>>k;
	while(k>0)
	{
		int n,m,an=0;
		cin>>n>>m;
		for(int i=0;i<n-1;i++)
		{
			cin>>nn[i];
			an+=nn[i];
		}
		cout<<nn[n-4]+an+nn[n-3];
		k--;
	}
	return 0;
}

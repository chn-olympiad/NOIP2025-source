#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int maxn=1e5+5;
int t;
int n,m;
int main()
{
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		long long ans;
		vector <int> v[maxn];

		if(m==2)
		{
			if(n&1==1)
			{
				ans=(n+1)/2*n;
			}
			else ans=n/2*(n+1);
			cout<<ans<<'\n';
			continue;
		}
		if(m==1)
		{
			cout<<"1"<<'\n';
			continue;
		}
		for(int i=1;i<n;i++)
		{
			int p;
			cin>>p;
			v[i].push_back(p);
			v[p].push_back(i);
		}		

	}
	return 0;
}

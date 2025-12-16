#include<bits/stdc++.h>
using namespace std;
vector<long long>b[20][20];
long long t,n,m,p,num[20];
int main()
{
 	freopen("tree.in","r",stdin);
 	freopen("tree.out","w",stdout);
 	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p;
			b[t][p].push_back(i);
		}
		cout<<(1+n)*n/2<<"\n";
	}
 	return 0;
}

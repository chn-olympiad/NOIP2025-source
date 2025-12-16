#include<bits/stdc++.h>
using namespace std;
void solve()
{
	int n,m;
	cin>>n>>m;
	vector<int>p(n+5,0);
	vector<int>ind(n+5,0);
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		ind[i]++;
		ind[p[i]]++;
	}
	if(ind[1]!=n-1)
	{
		cout<<n+3<<'\n';
	}
	else
	{
		cout<<n+1<<'\n';
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
//g++ tree.cpp -std=c++14 -O2 -Wall -Wextra -static -o tree.exe
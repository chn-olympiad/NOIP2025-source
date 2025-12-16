#include <bits/stdc++.h>
using namespace std;
int n,m;
vector<int> t[8005]; 
long long f[8005]; 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int asdf;
	cin>>asdf;
	while(asdf--)
	{
		cin>>n>>m;
		int x;
		int cnt=0;
		for(int i=1;i<n;i++)
		{
			cin>>x;
			cnt+=i;
			t[x].push_back(i);
		}
		cnt+=n;
		cout<<cnt<<endl;
	 } 
	return 0;
 } 

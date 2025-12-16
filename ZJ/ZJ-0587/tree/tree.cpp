#include<bits/stdc++.h>
using namespace std;
int T,m,n;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		cout<<(n+1)*n/2-n-m<<endl;
	}
	return 0;
}


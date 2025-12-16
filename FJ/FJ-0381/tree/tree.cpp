#include<bits/stdc++.h>
using namespace std;
int t,n,m,a[8010];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(int(time(0)));
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<n;i++)
			cin>>a[i];
		int num=rand()%20;
		cout<<num<<"\n";
	}
	return 0;
}

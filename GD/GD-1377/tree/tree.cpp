#include <iostream>
using namespace std;
int t,n,m;
struct leaf
{
	int val,fa,h;
}a[8001];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		a[1].fa=-1;
		a[1].h=0;
		for(int i=2;i<=n;i++)
		{
			cin>>a[i].fa;
			a[i].h=a[a[i].fa].h+1;
		}
		cout<<a[n].h<<endl;
	}
	return 0;
}

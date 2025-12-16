#include <iostream>
#include <vector>
using namespace std;
const int N=150;
int t,n,m,fa[N];
vector<int> a[N];
int main()
{
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for (int i=2;i<=n;i++)
		{
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		cout<<"¾¡Á¦ÁË";
	}
	return 0;
}

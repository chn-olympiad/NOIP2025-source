#include <bits/stdc++.h>
using namespace std;
const int N=8005;
struct Edge{
	int to,nxt;
};
int fa[N],n,m,T;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		cout<<2*n-1<<endl;
	}
	return 0;
}

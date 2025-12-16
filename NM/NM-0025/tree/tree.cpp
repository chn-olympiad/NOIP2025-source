#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;

int T;
int n,m;
int x;

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<n;i++) cin>>x;
		cout<<(n<<1)-m<<endl;
	}
	return 0;
}
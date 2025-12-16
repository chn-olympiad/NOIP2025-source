#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int x[N],y[N];
int main()
{
	int n,m;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int maaxx=1000000009;
	for(int i=0;i<n;i++)
	{
		cin>>x[i];
		cin>>y[i];
		maaxx=min(maaxx,y[i]);
	}
	cout<<m/maaxx;
	return 0;
}

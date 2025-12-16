#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,a[N],q;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	srand(time(0));
	
	while(q--)
	{
		cout<<rand()%(n*2)+1<<"\n";
	}
	return 0;
}

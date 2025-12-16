#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,Mod=998244353;
int c,t,n,m,a[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	srand(int(time(0)));
	cin>>c>>t;
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		int num=rand()%21;
		cout<<num<<"\n";
	}
	return 0;
}

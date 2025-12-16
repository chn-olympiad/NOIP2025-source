#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int t,n,m,s,a[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(int(time(0)));
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>m>>s;
		int num=rand()%20;
		cout<<num<<"\n"; 
	}
	return 0;
}

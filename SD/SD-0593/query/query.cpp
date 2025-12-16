#include<bits/stdc++.h>
using namespace std;
const int N=50005;
int n,a[N],q,l,r;
long long he[N]; 
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		he[i]=he[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		cout<<he[r]-he[l-1]<<"\n";
	}
	cout<<endl;
	return 0;
}

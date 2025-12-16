#include<bits/stdc++.h>
using namespace std;
int a[606005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	srand(time(0));
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
		int t;
		cin>>t;
	while(t--)
	{
		int c=rand()%n+1,d=rand();
		cout<<(a[c]^d);
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int T;
int a[8005];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<2*n-1<<endl;
	}
    return 0;
}

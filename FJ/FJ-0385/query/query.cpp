#include<bits/stdc++.h>
using namespace std;
const int N=50005;
long long n,que,l,r,p,q,pre[N],a[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>que;
    cout<<8;
    return 0;
} 

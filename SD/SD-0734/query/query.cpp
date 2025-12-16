#include<bits/stdc++.h>
//#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
const int N=5e4+10;
int n,q,a[N],s[N]; 
signed main()
{
	FAST
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int l,r; 
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			long long k=0xc0c0c0c0c0c0c0c0;
			for(int len=l;len<=r;len++)
				for(int st=max(1,i-len+1);st<=i;st++)
					k=max(k,(long long)(s[st+len-1]-s[st-1]));
			ans^=(unsigned long long)(i*k);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

/*
O(q*n*n*n)
4
2 4 -5 1
3
1 2
3 4
1 4
*/

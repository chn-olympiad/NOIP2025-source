//bool M1;
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define END cout<<endl;return 0;
void FREOPEN()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
void FREOPEN_TEST()
{
	freopen("query4.in","r",stdin);
	freopen("query.out","w",stdout);
}
int a[100005];
int h[100005];
signed main()
{
	FREOPEN();
//	FREOPEN_TEST();
	IOS;
	int n,q;
	cin>>n;
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		h[i]=h[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int x,y;
		cin>>x>>y;
		for(int i=x;i<=n;i++)
		{
			ans=ans^(h[i]-h[i-1]);
		}
		cout<<ans<<'\n';
	}
//	bool M2;
//	cerr<<abs(&M1-&M2)/102.0/1024.0;
	END;
}


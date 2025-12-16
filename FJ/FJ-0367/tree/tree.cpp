#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int inf=0x3f3f3f3f;
const int N=8010;
int arr[N];
struct stud{
	int w,fa,deep,dp=-inf;
	bool f=false;
}a[N];
bool cmp(stud a,stud b)
{
	return a.deep>b.deep;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)
	{
		int n,m;cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>arr[i];
		}
		if(m<=2)
		{
			cout<<n+1<<endl;
			continue;
		}
		else
		{
			a[1].deep=1;
			for(int i=2;i<=n;i++)
			{
				a[i].fa=arr[i];
				a[i].deep=a[a[i].fa].deep+1;
				a[arr[i]].w++;
			}
			sort(a+1,a+n+1,cmp);
			ll ans=0;
			for(int i=1;i<=n;i++)
			{
				if(a[i].w==0&&a[a[i].fa].f==false)
				{
					ans++;
					a[a[i].fa].f=1;
				}
				a[a[i].fa].dp=max(a[a[i].fa].dp,a[i].w+a[a[i].fa].w);
				ans+=a[i].dp+1;
			}
			cout<<ans<<endl;
		
		}
	}
	return 0;

}



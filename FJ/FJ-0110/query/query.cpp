#include<bits/stdc++.h>
#define N 50010
#define ll long long
using namespace std;
int n,q,a[N];
ll b[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		b[i]=b[i-1]+a[i];
	}
	scanf("%d",&q);
	for(int D=1;D<=q;D++)
	{
		int L,R;
		scanf("%d%d",&L,&R);
		unsigned ll ans=0;
		for(int p=1;p<=n;p++)
		{
			ll tmp=LONG_LONG_MIN;
			for(int l=L;l<=R;l++)
			{
				for(int i=max(p-l+1,1);i<=min(p,n-l+1);i++)
				{
					//i,i+l-1
					tmp=max(tmp,b[i+l-1]-b[i-1]);
				}	
			}
			unsigned ll kkk=(tmp*p);
			ans=ans^kkk;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

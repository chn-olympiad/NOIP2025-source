#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
long long n,q,L,R,a[N],pre[N],k[N];
unsigned long long kk[N],ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		for(int i=1;i<=n;i++)k[i]=-5e10;
		for(int len=L;len<=R;len++)
			for(int l=1;l+len-1<=n;l++)
			{
				int r=l+len-1;
				for(int i=l;i<=r;i++)
					k[i]=max(k[i],pre[r]-pre[l-1]);
			}
		ans=0;
		for(int i=1;i<=n;i++)kk[i]=k[i]*i,ans^=kk[i];
		cout<<ans<<"\n";
	}
	return 0;
}

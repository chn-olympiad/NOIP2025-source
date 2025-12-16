#include<bits/stdc++.h>//0pts
using namespace std;
#define int long long
int n,a[50007],qq,q[50007],L,R,ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)	scanf("%lld",&a[i]),q[i]=q[i-1]+a[i];
	scanf("%lld",&qq);
	for(int j=1;j<=qq;j++){
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++)
		{
			int k=0;
			if(i==1)	ans=q[L];
			else{
				int r=i;
				int l=i-L+1;
				if(l<1)
				{
					l=1;
					r=l+L-1;
				}
				while(l<=i&&r<=n)
				{
					k=max(k,q[r]-q[l-1]);
					l++;
					r++;
				}
				ans^=k;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}

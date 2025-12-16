#include<bits/stdc++.h>
#define ll long long
#define pl p<<1
#define pr p<<1|1
using namespace std;
int n,q,a[50010],f[50010][17];
ll s[50010];
//void create()
//{
//	for(int i=1;i<=n;i++) f[i][0]=a[i];
//	int k=log2(n);
//	for(int j=1;j<=k;j++)
//		for(int i=1;i+(1<<j)-1<=n;i++) f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]); 
//}
//int query(int l,int r)
//{
//	int k=log2(r-l+1);
//	return max(f[l][k],f[r-(1<<k)+1][k]);
//}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	int L,R;
	scanf("%d",&q);
	while(q--)
	{
		scanf("%d%d",&L,&R);
		ll maxn=-1111111111111111;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			maxn=-1111111111111111;
			for(int len=L;len<=R;len++)
				for(int l=max(i-len+1,1);l<=i&&l+len-1<=n;l++)
				{
					int r=l+len-1;
					maxn=max(maxn,s[r]-s[l-1]);
				}
			ans=(ans^(i*maxn));
		}
		cout<<ans<<endl;
	}
	return 0;
}

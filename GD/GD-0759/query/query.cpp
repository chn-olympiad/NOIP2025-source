#include<bits/stdc++.h>
#define ll long long
typedef unsigned long long ull;
using namespace std;
const int N=5e4+7;
int n,a[N],Q;
ull ans;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>Q;
	while(Q--)
	{
		ans=0;
		int L,R;
		cin>>L>>R;
//		printf("(%d %d) ",L,R);
		for(int i=1;i<=n;i++)
		{
			ll cnt=-100005;
			for(int len=L;len<=R;len++)
			{
//				printf("**");
				int l=max(i-len+1,1),r=min(i+len-1,n);
//				printf("(%d %d) ",l,r);
				for(int j=l;j<=i;++j)
				{
					ll sum=0;
					for(int pp=j;pp<=min(j+len-1,n);++pp)
					{
						sum+=a[pp];
					}
					cnt=max(cnt,sum);
//					cout<<sum<<"   ";
				}
			}
//			printf("%lld ",cnt);
			ans^=(ll)i*cnt;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

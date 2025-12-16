#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
ll a[N],sum[N];
int ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	int Q;
	cin >> Q;
	while(Q--)
	{
		memset(ans,0,sizeof(ans));
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
		{
			ll anss=-0x3f3f3f3f;
			for(int len=l;len<=r;len++)
			{
				for(int k=max(i-len+1,1);k<=min(i,n-len+1);k++)
				{
					anss=max(anss,sum[k+len-1]-sum[k-1]);
				}
			}
			for(int i=1;i<=64;i++)
			{
				if(anss<0) ans[i]^=(1-((-anss>>i)&1));
				else ans[i]^=(anss>>i)&1;
//				cout << anss << " " << ans[i] << endl;
			}
		}
		ull an=0;
		for(int i=64;i>=0;i--)
		{
			an=(an<<1)+ans[i];
//			cout << ans[i] << " " <<  an << endl;
		}
		cout << an << endl;
	}
	return 0;
}


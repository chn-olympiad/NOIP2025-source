#include <bits/stdc++.h>

using namespace std;

const int N=5e4+10,INF=0x7f7f7f7f;

typedef long long ll;

int n,q,a[N];
int l,r;
ll ans[N],s[N];
unsigned long long las;

void work()
{
	memset(ans,-INF,sizeof(ans));
	for (int i=1;i<=n;i++)
	{
		for (int j=l;j<=r;j++)
		{
			for (int k=max(1,i-j+1);k<=i;k++)
				ans[i]=max(ans[i],s[k+j-1]-s[k-1]);
		}
	}
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		las=0;
		cin>>l>>r;
		work();
		las=ans[1];
		for (int i=2;i<=n;i++)
		{
			las^=(i*ans[i]);
		}
		
		cout<<las<<endl;
	}
}

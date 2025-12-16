#include<bits/stdc++.h>
using namespace std;
const long long INF=1e14;
int n,a[50004],Q,L,R;
long long s[50004],k[50004];
unsigned long long ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>Q;
	for(int i=1;i<=Q;i++)
	{
		ans=0;
		for(int j=1;j<=n;j++) k[j]=-INF; 
		cin>>L>>R;
		for(int j=1;j<=n;j++)
		{
			for(int len=L;len<=R;len++)
			{
				for(int l=max(1,j-len+1);l<=j;l++)
				{
					int r=min(n,l+len-1);
					k[j]=max(k[j],s[r]-s[l-1]);
				}
			}
			ans=ans^(j*k[j]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int q,l,r,n,a[50005];
long long ans,maxx,s[50005];
__int128 mod=1;
void out(__int128 x)
{
	if(x>9) out(x/10);
	putchar(x%10+'0');
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=64;i++) mod*=2;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			maxx=-1000000000;
			for(int len=l;len<=r;len++)
			{
				for(int j=max(1,i-len+1);j<=i;j++) maxx=max(maxx,s[j+len-1]-s[j-1]);
			}
			ans=ans^(maxx*i);
		}
		if(ans<0) out(mod+ans);
		else cout<<ans;
		cout<<"\n";
	}
	return 0;
}

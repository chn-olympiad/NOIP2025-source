#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,res,a[50004],s[50004];
unsigned int ans,rr;
signed main()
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
	for(int i=1,L,R;i<=q;i++)
	{
		cin>>L>>R;ans=0;
		for(int j=1;j<=n;j++)
		{
			res=0xc0c0c0c0c0c0c0c0;
			for(int k=j;k;k--)for(int l=j;l<=n;l++)if(l-k+1>=L&&l-k+1<=R)res=max(res,s[l]-s[k-1]);
			rr=res;ans^=(j*rr);
		}
		cout<<ans<<'\n';
	}
}
//Luogu account:Butterfly_qwq
//100+100+16+15=231
//Happy Birthday,Butterfly. 

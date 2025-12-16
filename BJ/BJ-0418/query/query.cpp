#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,a[N],q,s[N],ans[N],l,r;
int main()
{
 freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],ans[i]=-1e7;
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			ans[i]=-1e7;
			for(int j=l;j<=r;j++)
			{
				for(int k=max(1,i-j+1);k<=i;k++)
				{
					ans[i]=max(ans[i],s[k+j-1]-s[k-1]);
				}
			}
		}
		long long ANS=ans[1];
		for(int i=2;i<=n;i++) ANS=ANS^(ans[i]*i);
		//cout<<1;
		if(ANS<0) cout<<"1844674407"<<3709551616ll+ANS<<"\n";
		else cout<<ANS<<"\n";
	}
}

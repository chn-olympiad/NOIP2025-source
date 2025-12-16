#include<bits/stdc++.h>
using namespace std;

int a[50010],mx[50010],n,q;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--)
	{
		memset(mx,-0x3f,sizeof(mx));
		int L,R;
		unsigned long long ans=0;
		cin>>L>>R;
		for(int l=1;l<=n;l++) for(int r=l+L-1;r<=min(n,l+R-1);r++) for(int i=l;i<=r;i++) mx[i]=max(mx[i],a[r]-a[l-1]);
		for(int i=1;i<=n;i++) ans=ans^(mx[i]*i);
		cout<<ans<<endl;
	}
}

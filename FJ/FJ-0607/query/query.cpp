#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,MOD=1e9+7,inf=0x3f3f3f3f;
typedef long long ll;
typedef unsigned long long ull;
ll a[N],s[N],e[N];ull p=0;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	int q;cin>>q;
	while(q--)
	{
		int L,R;cin>>L>>R;memset(e,0xc0,sizeof(e));p=0;
		for(int len=L;len<=R;len++)
			for(int l=1,r=l+len-1;r<=n;l++,r=l+len-1)
				for(int k=l;k<=r;k++) e[k]=max(e[k],s[r]-s[l-1]);
		for(ull i=1;i<=n;i++) p^=e[i]*i;
		cout<<p<<endl;
	}
	return 0;
}

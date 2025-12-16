#include<bits/stdc++.h>
using namespace std;
#define N 50009
#define ll long long
#define rep(i,l,r,k) for(int i=l;i<=r;i+=k)
int n,q,a[N];
ll pre[N];
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	rep(i,1,n,1) cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		rep(i,1,n,1)
		{
			ll sum=-2e18; 
			rep(len,L,R,1)
				rep(l,max(i-len+1,1),min(n-len+1,i),1)
					sum=max(sum,pre[l+len-1]-pre[l-1]);
			unsigned long long now=i*sum;
			ans=ans^now;
		}
		cout<<ans<<endl;
	}
	return 0;
}


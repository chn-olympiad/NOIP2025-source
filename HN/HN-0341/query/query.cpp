#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+4;
int s[N],a[N];
struct ST{
	int st[N][50];
	void build(int n)
	{
		for(int i=1;i<=n;i++) st[i][0]=s[i];
		for(int j=1;j<=20;j++)
			for(int i=1;i<=n;i++)
				if(i+(1<<j)-1<=n)st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
	}
	int query(int l,int r)
	{
		if(r<l) return -LLONG_MAX;
		int k=log2(r-l+1);
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
}st;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	st.build(n);
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		unsigned long long ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			int sum=LLONG_MIN;
			for(int j=1;j<=r;j++)
			{
				if(i-j+1>=1&&min(i+r-j,n)-(i-j+1)+1>=l)
					sum=max(sum,st.query(max(i+l-j,i),min(i+r-j,n))-s[i-j]);
				// if(i-j+1>=1)
				// 	cout<<i-j+1<<" ~ "<<max(i+l-j,i)<<' '<<min(i+r-j,n)<<'\n';
			}
			// cout<<sum<<'\n';
			ans^=1ull*i*sum;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
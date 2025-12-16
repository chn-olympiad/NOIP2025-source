#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define ull unsigned long long
using namespace std;
const int N=1e6+10;
int n,q,a[N],st[N][30],f[N][30];
void init()
{
	for(int i=1;i<=n-1;i++)
		f[i][0]=i+1;
	f[n][0]=n;
	for(int i=1;i<=29;i++)
		for(int j=1;j<=n;j++)
			f[j][i]=f[f[j][i-1]][i-1];
	for(int i=1;i<=29;i++)
		for(int j=1;j<=n;j++)
			st[j][i]=max(st[j][i-1],st[f[j][i-1]][i-1]);
}
int mcal(int l,int r)
{
//	cout<<l<<","<<r<<endl;
	l=max(l,1ll);
	r=min(r,n);
	if(l>r)return -1e18;
	if(l==r)return a[l];
	int res=-1e18;
	for(int i=29;i>=0;i--)
	{
		if(f[l][i]<=r)
		{
			res=max(res,st[l][i]);
			l=f[l][i];
		}
	}
	return res;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	for(int i=1;i<=n-1;i++)
		st[i][0]=max(a[i],a[i+1]);
	st[n][0]=a[n];
	init();
//	for(int i=1;i<=n;i++)
//		cout<<a[i]<<" ";
//	cout<<endl;
//	while(1)
//	{
//		int l,r;
//		cin>>l>>r;
//		cout<<mcal(l,r)<<endl;
//	}
	cin>>q;
	while(q--)
	{
		int L,R;
		ull ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			int res=-1e18;
			for(int l=max(1ll,i-R+1);l<=i;l++)
			{
//				cout<<"l:"<<l<<endl;
				res=max(res,mcal(max(i,l+L-1),l+R-1)-a[l-1]);
			}
				
//			cout<<res<<"!"<<endl;
			ans^=res*i;
		}
		cout<<ans<<endl;
	}
	return 0;
} 

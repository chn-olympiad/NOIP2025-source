#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define rep(a,b,c) for(int a=b;a<=c;++a)
#define dep(a,b,c) for(int a=b;a>=c;--a)
const int N = 3e6+7; const long long inf = -0x3f3f3f3f3f3f3f3f;
const unsigned int mod = 2e64;
int n,a[N],c[N],maxx[N],ans[N],f[N],q[N],opt,Q,Left,Right;
unsigned int RealAns;
inline int mo(int x)
{
	return (x<0)?x+mod+1:x;
	// need+1,I don't know why
}
inline void print()
{
	rep(i,1,n)
	{
		//cout<<ans[i]<<" ";
		RealAns=RealAns^mo(i*ans[i]);
		//cout<<RealAns<<endl;
	}
	//cout<<endl;
	cout<<RealAns<<endl;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	rep(i,1,n) { cin>>a[i]; c[i]=c[i-1]+a[i]; }
	cin>>Q;
	while(Q--)
	{
		memset(ans,inf,sizeof(ans)); RealAns=0;
		memset(maxx,inf,sizeof(maxx));
		cin>>Left>>Right;
		if(Left==Right)//10pts
		{
			int l=1,r=0;
			rep(i,Left,n) //i -> r
			{
				q[++r]=c[i]-c[i-Left];
				while(l<r&&q[r-1]<=q[r]) { q[r-1]=q[r]; r--; }
				f[r]=i;
				while(l<=r&&i-Left+1>f[l]) l++;
				ans[i-Left+1]=q[l];
			}
			rep(minl,n-Left+2,n)
			{
				while(f[l]<minl) l++;
				ans[minl]=q[l];
			}
			print();
			continue;
		}
		rep(l,1,n-Left+1)
		{
			maxx[ min(n,l+Right-1) ]=c[ min(n,l+Right-1) ];
			dep(r, min(n,l+Right-2),l+Left-1)
			    maxx[r]=max( maxx[r+1] , c[r] );
			rep(k,l, min(n,l+Right-1) ) ans[k]=max(ans[k],maxx[ max(k,l+Left-1) ]-c[l-1]);
		}
		print();
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define of(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
#define ull unsigned long long
#define P_B push_back
const int inf=0x3f3f3f3f;
const ll INF=9e18;
const int N=5e4+10;
int a[N],f[N][35];
ll num[N],sum[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int n;cin>>n;
	fo(i,1,n) 
	{
		cin>>a[i]; 
		f[i][0]=a[i];
		sum[i]=sum[i-1]+a[i];
	}
	fo(j,1,25)
		for(int i=1;i+(1<<j)-1<=n;++i)
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	int Q;cin>>Q;
	while(Q--)
	{
		memset(num,0xcf,sizeof(num));
		int L,R;cin>>L>>R;
		fo(len,L,R)
			fo(l,1,n-len+1)
			{
				int r=l+len-1,stp=log2(r-l+1);
				ll maxx=max(f[l][stp],f[r-(1<<stp)+1][stp]);
				fo(z,l,r) num[z]=max(num[z],sum[r]-sum[l-1]);
//				cout<<l<<' '<<r<<' '<<maxx<<endl;//
			}
//		fo(i,1,n) cout<<num[i]<<' '; cout<<endl;//
		fo(i,1,n) num[i]*=i;
		ull ans=0;
		fo(i,1,n)
		{
			ull now=num[i];
			ans^=now;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
in1:
4
2 4 -5 1
3
1 2
3 4
1 4

out1:

*/

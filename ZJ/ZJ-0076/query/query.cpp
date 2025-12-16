#include<bits/stdc++.h>
using namespace std;
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define ll long long
#define ull unsigned long long
const int _=5e4+4;
int n,m,c,l,r,lg[_];
ll a[_],s[_],f[_][20];
ull ans;
inline ll Q(int l,int r)
{	if(r<l)	return -1e18;
	int w=lg[r-l+1];
	return max(f[l][w],f[r-(1<<w)+1][w]);
}
signed main()
{	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	FIO("query");
	cin>>n,lg[0]=-1;
	for(int i=1;i<=n;i++)	cin>>s[i],s[i]+=s[i-1],lg[i]=lg[i/2]+1;
	cin>>m;
	while(m--)
	{	cin>>l>>r,ans=0;
		for(int i=1;i<=n;i++)	a[i]=-1e18;
		for(int t=l;t<=r;t++)
		{	for(int i=1;i<=n+1-t;i++)	f[i][0]=s[t+i-1]-s[i-1];
			for(int j=1;j<=lg[n+1-t];j++)	for(int i=1;i+(1<<j)-1<=n+1-t;i++)	f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
			for(int i=1;i<=n;i++)	a[i]=max(a[i],Q(max(1,i+1-t),min(i,n+1-t)));
		}
		for(int i=1;i<=n;i++)	ans^=1ull*i*a[i];
		cout<<ans<<'\n';
	}
	return 0;
}
/*
unsigned long long x=0;
x-=100;
rp+=x;

%%Nangu
%%Outer_Horizon
%%%Rice_Demon_King
%%Rnfcr
%%yl1740
%%%lllyyykkk
*/

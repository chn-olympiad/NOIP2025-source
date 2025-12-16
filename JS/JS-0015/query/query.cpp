#include<bits/stdc++.h>
using namespace std;
#define sz(v) (int)((v).size())
#define ALL(v) (v).begin(),(v).end()
#define rALL(v) (v).rbegin(),(v).rend()
#define srt(v) sort(ALL(v))
#define rev(v) reverse(ALL(v))
#define rsrt(v) sort(rALL(v))
#define uni(v) (v).resize(unique(ALL(v))-(v).begin())
#define lb(v,x) (int)(lower_bound(ALL(v),(x))-(v).begin())
#define ub(v,x) (int)(upper_bound(ALL(v),(x))-(v).begin())
#define inf 0x3f3f3f3f
using ll=long long;
using ull=unsigned long long;
using i128=__int128;
using pii=pair<int,int>;
using ld=long double;
int n;
ll a[50005],s[50005];
ll st_max[16][50005],st_min[16][50005];
inline ll query_max(int l,int r)
{
	int x=__lg(r-l+1);
	return max(st_max[x][l],st_max[x][r-(1<<x)+1]);
}
inline ll query_min(int l,int r)
{
	int x=__lg(r-l+1);
	return min(st_min[x][l],st_min[x][r-(1<<x)+1]);
}
ll ans[50005];
ll v[50005];
int qu[50005],hd,tl;
ll mxv[16][16][50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+a[i];
	for(int i=0;i<=n;i++)
		st_max[0][i]=st_min[0][i]=s[i];
	for(int i=1;i<16;i++)
		for(int j=0;j+(1<<i)-1<=n;j++)
		{
			st_max[i][j]=max(st_max[i-1][j],st_max[i-1][j+(1<<i-1)]);
			st_min[i][j]=min(st_min[i-1][j],st_min[i-1][j+(1<<i-1)]);
		}
	for(int b=0;b<=__lg(n);b++)
	{
		for(int i=1;i<=n;i++) v[i]=-1ll*inf*inf;
		int bl=(1<<b);
		int br=(1<<b+1)-1;
		for(int i=1;i+bl-1<=n;i++)
			v[i]=max(v[i],query_max(i+bl-1,min(n,i+br-1))-s[i-1]);
		for(int i=bl;i<=n;i++)
			v[i-(1<<b)+1]=max(v[i-(1<<b)+1],s[i]-query_min(max(0,i-br),i-bl));
		hd=tl=0;
		for(int i=1;i<=n;i++)
		{
			while(hd!=tl&&v[qu[tl-1]]<=v[i]) tl--;
			qu[tl++]=i;
			while(hd!=tl&&i-qu[hd]>=(1<<b)) hd++;
			mxv[b][b][i]=v[qu[hd]];
		}
	}
	for(int b1=0;b1<=__lg(n);b1++)
		for(int b2=b1+1;b2<=__lg(n);b2++)
			for(int i=1;i<=n;i++)
				mxv[b1][b2][i]=max(mxv[b1][b2-1][i],mxv[b2][b2][i]);
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) ans[i]=v[i]=-1ll*inf*inf;
		int Lb=__lg(L);
		int Rb=__lg(R);
		if(Lb!=Rb)
		{
			int b=Rb;
			{
				int bl=max(L,1<<b);
				int br=min(R,(1<<b+1)-1);
				for(int i=1;i+bl-1<=n;i++)
					v[i]=max(v[i],query_max(i+bl-1,min(n,i+br-1))-s[i-1]);
				for(int i=bl;i<=n;i++)
					v[i-(1<<b)+1]=max(v[i-(1<<b)+1],s[i]-query_min(max(0,i-br),i-bl));
				hd=tl=0;
				for(int i=1;i<=n;i++)
				{
					while(hd!=tl&&v[qu[tl-1]]<=v[i]) tl--;
					qu[tl++]=i;
					while(hd!=tl&&i-qu[hd]>=(1<<b)) hd++;
					ans[i]=max(ans[i],v[qu[hd]]);
				}
			}
		}
		{
			int b=Lb;
			{
				int bl=max(L,1<<b);
				int br=min(R,(1<<b+1)-1);
				for(int i=1;i+bl-1<=n;i++)
					v[i]=max(v[i],query_max(i+bl-1,min(n,i+br-1))-s[i-1]);
				for(int i=bl;i<=n;i++)
					v[i-(1<<b)+1]=max(v[i-(1<<b)+1],s[i]-query_min(max(0,i-br),i-bl));
				hd=tl=0;
				for(int i=1;i<=n;i++)
				{
					while(hd!=tl&&v[qu[tl-1]]<=v[i]) tl--;
					qu[tl++]=i;
					while(hd!=tl&&i-qu[hd]>=(1<<b)) hd++;
					ans[i]=max(ans[i],v[qu[hd]]);
				}
			}
		}
		if(Lb+1<Rb)
			for(int i=1;i<=n;i++)
				ans[i]=max(ans[i],mxv[Lb+1][Rb-1][i]);
		ull xo=0;
		for(int i=1;i<=n;i++)
			xo^=(ull)(i*ans[i]);
		cout<<xo<<'\n';
	}
	return 0;
}
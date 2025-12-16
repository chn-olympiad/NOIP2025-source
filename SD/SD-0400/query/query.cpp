bool M1;
#include <bits/stdc++.h>
#define I_love return
#define My_Wife 0
#define Exusiai ;
#define endl '\n'
#define ll long long
#define ld long double
#define uint unsigned int
#define ull unsigned ll
#define lll __int128
#define pii pair<int,int>
#define pip pair<int,pii >
#define ppp pair<pii,pii >
#define d(x) cerr<<#x<<"=="<<x<<' '
#define ddd(x) cerr<<#x<<"=="<<x<<endl
#define lowbit(x) (-(x)&(x))
#define fi first
#define se second
#define IOS ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)

using namespace std;

inline int read()
{
	int s=0;int w=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-')w=0;ch=getchar();}
	while(ch<='9'&&ch>='0'){s=(s<<1)+(s<<3)+(ch^'0');ch=getchar();}
	return w?s:-s;
}
void IO()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
constexpr int MAXN=5e4+1;
constexpr int maxn=3e3+1;

int a[maxn];
ll presum[maxn];
int n,q[maxn>>1][2],T,qnum,maxq,minq;
ll kkk[maxn][maxn];//[len,i]contain i .len
int ky1[MAXN];
ll val1[MAXN],mx;
bool Af=1;
ull res,ans,e=1,lim=0xffffffffffffffff;
ll kkb[33][MAXN];

bool M2;
signed main()
{
	IO();
	cerr<<abs(&M1-&M2)/1024.0/1024.0<<endl;
	n=read();
	for(int i=1;i<=n;++i)
	{
		a[i]=read();
		presum[i]=presum[i-1]+a[i];
	}
	qnum=read();minq=0x3f3f3f3f,maxq=0;
	for(int i=1;i<=qnum;++i)
	{
		q[i][0]=read(),q[i][1]=read();
		if(q[i][0]!=q[i][1])Af=0;
		maxq=max(maxq,q[i][1]);
		minq=min(minq,q[i][0]);
	}
	if(n<maxn)
	{
		memset(kkk,-0x7f,sizeof kkk);
		for(int len=minq;len<=maxq;++len)
		{
			for(int head=1,tail=0,l=1,r=len;l<=n;++l,++r)
			{
				if(r<=n)val1[l]=presum[r]-presum[l-1];
				while(head<=tail&&ky1[head]<=l-len)++head;
				if(r<=n)
				{
					while(head<=tail&&val1[ky1[tail]]<=val1[l])--tail;
					ky1[++tail]=l;
				}
				kkk[len][l]=val1[ky1[head]];
//				d(len),d(l),ddd(kkk[len][l]);
			}
		}
		for(int i=1;i<=qnum;++i)
		{
			ans=0;
			for(int j=1;j<=n;++j)
			{
				res=0;mx=-0x3f7f7f7f7f7f7f7f;
				for(int l=q[i][0];l<=q[i][1];++l)
					mx=max(mx,kkk[l][j]);
				mx*=j;
				if(mx<0)res=lim+mx+1;
				else res=mx;
//				ddd(mx),ddd(res);
				ans^=res;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(Af)
	{
		return 0;
	}
//	if(maxq<=32)
//	{
//		memset(kkb,-0x7f,sizeof kkb);
//		for(int len=minq;len<=maxq;++len)
//		{
//			for(int head=1,tail=0,l=1,r=len;l<=n;++l,++r)
//			{
//				if(r<=n)val1[l]=presum[r]-presum[l-1];
//				while(head<=tail&&ky1[head]<=l-len)++head;
//				if(r<=n)
//				{
//					while(head<=tail&&val1[ky1[tail]]<=val1[l])--tail;
//					ky1[++tail]=l;
//				}
//				kkb[len][l]=val1[ky1[head]];
////				d(len),d(l),ddd(kkk[len][l]);
//			}
//		}
//		return 0;
//	}
	I_love My_Wife Exusiai
}

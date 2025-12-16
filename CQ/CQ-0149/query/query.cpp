#include<bits/stdc++.h>
using namespace std;
#define fi first
#define sd second
#define mk make_pair
#define pb push_back
#define pi pair<int,int>
#define fs(x) fixed<<setprecision(x)
#define int long long
bool _0;
using ll=long long;
using ull=unsigned long long;
const int N=5e4+50,inf=1e18;
int n,q;
int a[N];
struct Query{
	int l,r;
}Q[N];
namespace wilbur
{
	const char endl='\n';
	int st[18][N],LG[N],sum[N];
	int query(int l,int r)
	{
		int k=LG[r-l+1];
		return min(st[k][l],st[k][r-(1<<k)+1]);
	}
	struct SegmentTree{
		int maxx[N*4];
		void clear(){memset(maxx,-0x3f,sizeof(maxx));}
		void update(int p,int l,int r,int x,int y,int k)
		{
			if(x<=l&&r<=y)
			{
				maxx[p]=max(maxx[p],k);
				return;
			}
			int mid=(l+r)>>1;
			if(x<=mid)update(p*2,l,mid,x,y,k);
			if(y>mid)update(p*2+1,mid+1,r,x,y,k);
		}
		int query(int p,int l,int r,int x)
		{
			if(l==r)return maxx[p];
			int mid=(l+r)>>1,res=maxx[p];
			if(x<=mid)return max(res,query(p*2,l,mid,x));
			return max(res,query(p*2+1,mid+1,r,x));
		}
	}T;
	int main()
	{
		st[0][0]=0;LG[0]=-1;
		for(int i=1;i<=n+1;i++)LG[i]=LG[i>>1]+1;
		for(int i=1;i<=n;i++)
		{
			sum[i]=sum[i-1];
			st[0][i]=sum[i];
			sum[i]+=a[i];
		}
		for(int i=1;i<=17;i++)
			for(int j=0;j+(1<<i)-1<=n;j++)
				st[i][j]=min(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		for(int i=1;i<=q;i++)
		{
			int l=Q[i].l,r=Q[i].r;
			if(l!=r)
			{
				ull t=0;
				for(int j=1;j<=n;j++)
				{
					int ans=-inf;
					for(int k=max(j,l);k-j+1<=r&&k<=n;k++)
					{
						int R=k-l+1,L=k-r+1;
						L=min(L,j);R=min(R,j);L=max(1ll,L);
						ans=max(ans,sum[k]-query(L,R));
					}
					t^=(1ull*j*ans);
				}
				cout<<t<<endl;
			}
			else
			{
				T.clear();
				ull t=0;
				for(int j=l;j<=n;j++)
				{
					int s=sum[j]-sum[j-l];
					T.update(1,1,n,j-l+1,j,s);
				}
				for(int j=1;j<=n;j++)t^=(1ull*j*T.query(1,1,n,j));
				cout<<t<<endl;
			}
		}
		return 0;
	}
}
bool _1;
signed main()
{
	#ifdef MYDEBUG
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		auto St=chrono::steady_clock::now();
	#endif
	#ifndef MYDEBUG
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
	#endif
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++)cin>>Q[i].l>>Q[i].r;
	wilbur::main();
	#ifdef MYDEBUG
		auto Ed=chrono::steady_clock::now();
		chrono::duration<double> seconds=Ed-St;
		cerr<<endl;
		cerr<<fs(5)<<seconds.count()<<"s\n";
		cerr<<fs(5)<<abs(&_1-&_0)*1.0/1024.0/1024.0<<"MB\n";
	#endif
	return 0;
}


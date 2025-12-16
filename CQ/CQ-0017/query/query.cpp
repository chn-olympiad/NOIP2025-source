#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5,M=2055;
const ll inf=4e18;
bool stt;
int n,q,minn[16][N],a[N],maxn[16][N],ql[N],qr[N];
ll b[N],nans[20][N],anss[M][N];
ll ask1(int l,int r)
{
	int k=__lg(r-l+1);
	return min(minn[k][l],minn[k][r-(1<<k)+1]);
}
ll ask2(int l,int r)
{
	int k=__lg(r-l+1);
	return max(maxn[k][l],maxn[k][r-(1<<k)+1]);
}
ll val[16][N];
void solve(int L,int R,int tot)
{
	// cout<<L<<" "<<R<<endl;
	for(int i=0;(1<<i)<=n;i++)for(int j=1;j+(1<<i)-1<=n;j++)val[i][j]=-inf;
	for(int i=1;i<=n;i++)
	{
		int nl=i-R+1,nr=i-L+1;
		nl=max(nl,1);
		while(nr>=nl)
		{
			ll now=ask1(nl-1,nr-1);
			int k=__lg(i-nr+1);
			val[k][nr]=max(val[k][nr],b[i]-now);
			val[k][i-(1<<k)+1]=max(val[k][i-(1<<k)+1],b[i]-now);
			nr-=L;
		}
	}
	for(int i=n;i>=1;i--)
	{
		int nl=i+L-1,nr=min(n,i+R-1);
		if(nl<=nr)
		{
			ll now=ask2(nl,nr);
			int k=__lg(nl-i+1);
			val[k][i]=max(val[k][i],now-b[i-1]);
			val[k][nl-(1<<k)+1]=max(val[k][nl-(1<<k)+1],now-b[i-1]);
		}
	}
	int s=__lg(n);
	for(int i=s;i>=1;i--)for(int j=1;j+(1<<i)-1<=n;j++)
	{
		val[i-1][j]=max(val[i-1][j],val[i][j]);
		val[i-1][j+(1<<i-1)]=max(val[i-1][j+(1<<i-1)],val[i][j]);
	}
	for(int i=1;i<=n;i++)nans[tot][i]=val[0][i];
}
int bb[N];
ull ans[N];
ll mxx[N];
void solve(int L,int R,vector<int>que)
{
	if(L==R)
	{
		for(int i=1;i<=n;i++)
		{
			for(auto j:que)ans[j]^=(ull)i*(ull)anss[L][i];
		}
		return ;
	}
	int mid=L+R>>1;
	vector<int>que1,que2,que3;
	for(auto i:que)if(ql[i]<=mid && qr[i]>mid)que1.push_back(i);else if(qr[i]<=mid)que2.push_back(i);else que3.push_back(i);
	for(int i=1;i<=n;i++)
	{
		mxx[mid+1]=anss[mid+1][i];
		for(int j=mid+2;j<=R;j++)mxx[j]=max(anss[j][i],mxx[j-1]);
		mxx[mid]=anss[mid][i];
		for(int j=mid-1;j>=L;j--)mxx[j]=max(anss[j][i],mxx[j+1]);
		for(auto j:que1)
		{
			ans[j]^=(ull)i*(ull)max(mxx[ql[j]],mxx[qr[j]]);
		}
	}
	solve(L,mid,que2),solve(mid+1,R,que3);
}
bool edd;
int main()
{
	cerr<<((&stt)-(&edd))/1024.0/1024<<"\n";
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),b[i]=a[i]+b[i-1];
	for(int i=0;i<=n;i++)minn[0][i]=b[i],maxn[0][i]=b[i];
	for(int i=1;(1<<i)<=n;i++)for(int j=0;j+(1<<i)-1<n;j++)minn[i][j]=min(minn[i-1][j],minn[i-1][j+(1<<i-1)]);
	for(int i=1;(1<<i)<=n;i++)for(int j=1;j+(1<<i)-1<=n;j++)maxn[i][j]=max(maxn[i-1][j],maxn[i-1][j+(1<<i-1)]);
	scanf("%d",&q);
	int cntb=0;
	for(int i=1;i<=q;i++)scanf("%d %d",&ql[i],&qr[i]),cntb++,bb[cntb]=ql[i]-1,cntb++,bb[cntb]=qr[i];
	sort(bb+1,bb+cntb+1),cntb=unique(bb+1,bb+cntb+1)-bb-1;
	for(int i=1;i<=q;i++)ql[i]=lower_bound(bb+1,bb+cntb+1,ql[i])-bb,qr[i]=lower_bound(bb+1,bb+cntb+1,qr[i])-bb;
	for(int i=2;i<=cntb;i++)
	{
		int L=bb[i-1]+1,R=bb[i];
		int tot=0;
		while(L<=R)tot++,solve(max(L,R/15),R,tot),R=R/15-1;
		int ni=i;
		for(int i=1;i<=n;i++)
		{
			ll mx=-inf;
			for(int j=1;j<=tot;j++)mx=max(mx,nans[j][i]);
			anss[ni][i]=mx;
		}
	}
	vector<int>que;
	for(int i=1;i<=q;i++)que.push_back(i);
	solve(1,cntb,que);
	for(int i=1;i<=q;i++)printf("%llu\n",ans[i]);
	return 0;
}
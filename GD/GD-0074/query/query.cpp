#include<bits/stdc++.h>
#define rg register int
#define fo(i,l,r) for(rg i=(l);i<=(r);i++)
#define dfo(i,r,l) for(rg i=(r);i>=(l);i--)
#define fe(i,x) for(rg i=hd[x];i;i=nex[i])
#define frein freopen("in.txt","r",stdin)
#define freout freopen("out.txt","w",stdout)
#define fre(p) freopen(#p".in","r",stdin),freopen(#p".out","w",stdout)
#define vi vector<int>
#define eb emplace_back
#define pii pair<int,int>
#define fir first
#define sec second
#define mkp make_pair
#define db double
#define i8 __int128
#define ll long long
#define ull unsigned long long
using namespace std;
bool deb=1;
void ck(){if(!deb)return;cerr<<"\n";}
template<typename T,typename...R>void ck(T x,R...y){if(!deb)return;cerr<<x<<" ",ck(y...);}
void Bz_(){if(!deb)return;cerr<<"----------------------------------------------------\n";}
#define Bz Bz_()
void outa(int l,int r,int *a){if(!deb)return;fo(i,l,r)cerr<<a[i]<<" ";cerr<<"\n";}
bool Mst;
#define inf 1e18
const int N=5e4+5,M=3005;
int n,m,a[N],l,r;
ull ans;
ll sa[N];
ll st[M][16],s;
inline qmx(int l,int r)
{
	if(l>r)return 0;
	int t=__lg(r-l+1);
	return max(st[l][t],st[r-(1<<t)+1][t]);
}
struct qr{int l,r;}b[N];ll mx[55][N];
void bf()
{
	fo(i,1,n)cin>>a[i],sa[i]=sa[i-1]+a[i];
	cin>>m;
	fo(i,1,m)
	{
		cin>>b[i].l>>b[i].r;
		fo(j,1,n)mx[i][j]=-inf;
	}
	fo(j,2,n+1)
	{
		s=0;
		fo(i,1,n)st[i][0]=0;
		fo(i,j,n)
		{
			st[i][0]=sa[i]-sa[j-1];
		}
		fo(k,1,15)fo(i,1,n-(1<<k)+1)st[i][k]=max(st[i][k-1],st[i+(1<<k>>1)][k-1]);
		fo(k,1,m)
		{
			fo(i,1,j-1)
			{
				int le=max(i+b[k].l-1,j-1),ri=min(i+b[k].r-1,n);
//				fo(ii,le,ri)mx[k][j-1]=max(mx[k][j-1],sa[j-1]-sa[i-1]+st[ii][0]);
				if(le<=ri)mx[k][j-1]=max(mx[k][j-1],qmx(le,ri)+sa[j-1]-sa[i-1]);
//				ck(j,i,mx[k][j-1],qmx(max(i+b[k].l-1,j-1),min(i+b[k].r-1,n)),max(i+b[k].l-1,j-1),min(i+b[k].r-1,n),sa[j-1]-sa[i-1]);
			}
//			int lim=min(j+b[k].r-1,n),tl=j+b[k].l-1;ck(k,lim,tl);
//			fo(i,j,lim)
//			{
//				mx[k][i]=max(mx[k][i],qmx(max(tl,i+1),lim)+sa[i]-sa[j-1]);
//				ck(i,mx[1][1],qmx(max(tl,i+1),lim),max(tl,i+1),lim,"---");
//			}
		}
	}
	fo(i,1,m)
	{
//		fo(j,1,n)cout<<mx[i][j]<<" ";cout<<"\n";
		ans=0;
		fo(j,1,n)ans^=(ull)j*mx[i][j];
		cout<<ans<<"\n";
	}
}
void A()
{
	
}
bool Med;
int main()
{
//	frein;
//	freout;
	fre(query);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
//	ck((int)(&Mst-&Med)/1024);
	cin>>n;
	if(n<=3000)bf();
	else A();
	return 0;
}



























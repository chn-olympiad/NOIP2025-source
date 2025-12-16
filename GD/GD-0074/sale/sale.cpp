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
bool deb=0;
void ck(){if(!deb)return;cerr<<"\n";}
template<typename T,typename...R>void ck(T x,R...y){if(!deb)return;cerr<<x<<" ",ck(y...);}
void Bz_(){if(!deb)return;cerr<<"----------------------------------------------------\n";}
#define Bz Bz_()
void outa(int l,int r,int *a){if(!deb)return;fo(i,l,r)cerr<<a[i]<<" ";cerr<<"\n";}
#define mo 998244353
int ksm(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1)ans=1ll*ans*x%mo;
		x=1ll*x*x%mo,y>>=1;
	}return ans;
}
#define inc(x,y) (x+=y,x-=x>=mo?mo:0)
#define dec(x,y) (x-=y,x+=x<0?mo:0)
const int N=5005;
int nn=5000,s2[N],fac[N],ifac[N];
void init()
{
	s2[0]=1;
	fo(i,1,nn)s2[i]=2ll*s2[i-1]%mo;
	fac[0]=1;
	fo(i,1,nn)fac[i]=1ll*fac[i-1]*i%mo;
	ifac[nn]=ksm(fac[nn],mo-2);
	dfo(i,nn,1)ifac[i-1]=1ll*ifac[i]*i%mo;
}
inline int C(int x,int y){return x<y?0:1ll*fac[x]*ifac[y]%mo*ifac[x-y]%mo;}
int Id,T,n,m,a[N],ans,x,y,z,c1,c2,t;
void solve()
{
	cin>>n>>m;ans=0;
	fo(i,1,n)cin>>a[i];
	sort(a+1,a+1+n,[](int x,int y){return x>y;});
	fo(i,1,n)
	{
		c2=m-i,c1=i+i-m+1;//ck(i,c1,c2);
		if(c1<1||c2<1)continue;
		fo(j,1,n)
		{
			y=a[j];t=j-c2;//ck(i,j,c1,c2,t);
			if(t<0||t>c1)continue;
			t=c1-t;z=n+1;
			fo(k,j+1,n)
			{
				x=a[k];//ck(i,y,x);
				if(x==y||k-j<t)continue;
				if(x*2<=y)break;
				while(a[z-1]<y-x)z--;
//				int l=k,r=n,mid;z=n+1;
//				while(l<=r)
//				{
//					mid=(l+r)>>1;
//					if(a[mid]<y-x)z=mid,r=mid-1;
//					else l=mid+1;
//				}
				inc(ans,1ll*(s2[n-z+1])*C(k-j-1,t-1)%mo*C(j-1,c2-1)%mo);
			}
		}
	}
	ans=(s2[n]-ans+mo)%mo;
	cout<<ans<<"\n";
}
int main()
{
//	frein;
//	freout;
	fre(sale);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>Id>>T;init();
	while(T--)solve();
	return 0;
}



























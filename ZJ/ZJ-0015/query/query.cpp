#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define mk make_pair
#define eb emplace_back
#define rep(i,l,r) for(int i=(l); i<=(r); ++i)
#define rep_(i,l,r) for(int i=(l); i>=(r); --i)
typedef unsigned U;
typedef long long lr;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef vector<int> vi;
constexpr int inf32=0x3f3f3f3f,Inf32=0xc0c0c0c0;
constexpr lr inf64=0x3f3f3f3f3f3f3f3f,Inf64=0xc0c0c0c0c0c0c0c0;
template<typename T>T Max(T x,T y) { return x>y? x:y; }
template<typename T>T Min(T x,T y) { return x<y? x:y; }
constexpr int N=50050;
int n,q,L,R,a[N],ans[N],tmp[N],s1[N],s2[N],que[N];
void calc(int l,int r)
{
	if(r-l+1<L)
		return;
	if(l==r)
		{ ans[l]=Max(ans[l],a[l]); return; }
	int mid=l+r>>1;
	calc(l,mid),calc(mid+1,r);
	int cl=mid-l+1,cr=r-mid;
	rep(i,1,cl)
		s1[i]=s1[i-1]+a[mid+1-i];
	rep(i,1,cr)
		s2[i]=s2[i-1]+a[mid+i];
	int pr=1,hdr=1,tlr=0,mxl=Inf32;
	rep_(i,Min(cl,R-1),1)
	{
		while(pr<=cr&&i+pr<=R)
		{
			while(hdr<=tlr&&s2[pr]>=s2[que[tlr]]) --tlr;
			que[++tlr]=pr,++pr;
		}
		while(hdr<=tlr&&i+que[hdr]<L) ++hdr;
		if(hdr<=tlr)
			mxl=Max(mxl,s1[i]+s2[que[hdr]]);
		ans[mid+1-i]=Max(ans[mid+1-i],mxl);
	}
	int pl=1,hdl=1,tll=0,mxr=Inf32;
	rep_(i,Min(cr,R-1),1)
	{
		while(pl<=cl&&i+pl<=R)
		{
			while(hdl<=tll&&s1[pl]>=s1[que[tll]]) --tll;
			que[++tll]=pl,++pl;
		}
		while(hdl<=tll&&i+que[hdl]<L) ++hdl;
		if(hdl<=tll)
			mxr=Max(mxr,s2[i]+s1[que[hdl]]);
		ans[mid+i]=Max(ans[mid+i],mxr);
	}
}
void Solve()
{
	cin>>n;
	rep(i,1,n)
		cin>>a[i];
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		rep(i,1,n)
			ans[i]=Inf32;
		calc(1,n);
		ull s=0;
		rep(i,1,n)
			s^=(ull)ans[i]*i;
		cout<<s<<'\n';
	}
}
int main()
{
	assert(freopen("query.in","r",stdin));
	assert(freopen("query.out","w",stdout));
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;
	while(T--)
		Solve();
	return 0;
}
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
#define inf 1e18
const int N=1e5+5;
int n;
ll m,a[N],mn,x,y,ans,s,t;
int main()
{
//	frein;
	fre(candy);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;mn=inf,ans=0;
	fo(i,1,n)
	{
		cin>>x>>y;
		a[i]=x,mn=min(mn,x+y);
	}
	sort(a+1,a+1+n);s=0;
	fo(i,0,n)
	{
		s+=a[i];
		if(s>m)break;
		t=(m-s)/mn*2;
		ans=max(ans,t+i);
	}
	cout<<ans;
	return 0;
}


























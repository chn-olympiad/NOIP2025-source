#include<iostream>
#include<algorithm>
#define ll long long
#define pli pair<ll,int>
#define fi first
#define se second
#define pb push_back
#define lb lower_bound
#define ub upper_bound
using namespace std;
const int N=5010;
const int P=5e3;
const int mod=998244353;
int n,m,res,C[N][N],po[N];
pli a[N];
bool cmp(pli A,pli B) {return A.fi==B.fi?A.se<B.se:A.fi>B.fi;}
void sol()
{
	cin>>n>>m,res=0,a[n+1].fi=0;
	for(int i=1;i<=n;i++) cin>>a[i].fi,a[i].fi*=2,a[i].se=i;
	if(m==1) {cout<<po[n]<<'\n'; return;}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		pli te=a[i]; te.fi/=2;
		int tp=n+1,tl=i+1,tr=n,pz=n+1,wz=0;
		while(tl<=tr)
		{
			int mid=((tl+tr)>>1);
			if(te.fi>=a[mid].fi) tp=mid,tr=mid-1;
			else tl=mid+1;
		}
		if(2*i>=m+2) for(int j=max(1,i*2-m-1);j<i;j++)
		{
			while(pz>=tp&&a[pz].fi+a[j].fi<a[i].fi) wz=(wz+(pz==n+1?1:po[n-pz]))%mod,pz--;
			res=(res+1ll*wz*C[j-1][m-2*i+j+1])%mod;
		}
		if(i<m) for(int j=max(m-i+1,i+1);j<tp;j++)
		{
			while(pz>=tp&&a[pz].fi+a[j].fi<a[i].fi) wz=(wz+(pz==n+1?1:po[n-pz]))%mod,pz--;
			res=(res+1ll*wz*C[j-2][m-i-1])%mod;
		}
	}
	cout<<(po[n]-res+mod)%mod<<'\n';
}
int main()
{
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,TT; cin>>T>>TT,po[0]=C[0][0]=1;
	for(int i=1;i<=P;i++) C[i][0]=C[i][i]=1,po[i]=2ll*po[i-1]%mod; 
	for(int i=2;i<=P;i++) for(int j=1;j<i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	while(TT--) sol();
	return 0;
}

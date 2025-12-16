#include<bits/stdc++.h>
#define rd read()
#define ll long long
#define for_(a,b,c) for(int a=b;a<=c;++a)
#define For_(a,b,c) for(int a=b;a>=c;--a)
#define pb push_back
#define pi pair<int,int>
#define pl pair<ll,ll>
#define fs first
#define sc second
#define Cmax(a,b) (a=max(a,b))
#define Cmin(a,b) (a=min(a,b))
#define Cadd(a,b) (a=(a+(b))%MD)
#define Csub(a,b) (a=(a+MD-(b))%MD)
#define Cmul(a,b) (a=a*(b)%MD)
#define md (l+r>>1)
#define il inline
using namespace std;
il ll read(){ll d=0,f=0;char ch=getchar();while(!isdigit(ch)){if(ch=='-')f=1;ch=getchar();}while(isdigit(ch)){d=(d<<1)+(d<<3)+ch-'0';ch=getchar();}return f?-d:d;}
	int n,m,H;
	const int N=5e4+10;
	const ll inf=1e14;
	ll a[N],s[N];
	ll f[N][22];
	ll Q(int l,int r){
		int S=__lg(r-l+1);
		return max(f[l][S],f[r-(1<<S)+1][S]);
	}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd;H=__lg(n);
	for_(i,1,n)a[i]=rd;
	for_(i,1,n)s[i]=s[i-1]+a[i];
	for_(i,1,n)f[i][0]=s[i];
	for_(j,1,H)for_(i,1,(n-(1<<j-1)))f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
	m=rd;
	for_(I,1,m){
		int x=rd,y=rd;
		unsigned ll ans=0;
		for_(i,1,n){
			ll res=-inf;
			for_(l,max(1,i-y+1),i){
				int mnr=(l+x-1);
				int mxr=(l+y-1);
				if(mxr>n)mxr=n;
				if(mnr<i)mnr=i;
				if(mxr<i)continue;
				if(mnr>mxr)continue;
				Cmax(res,Q(mnr,mxr)-s[l-1]);
			}
//			cout<<res<<"\n";
			unsigned ll cur=res;
//			cout<<cur*i<<"\n";
			ans^=cur*i;
		}
		cout<<ans<<"\n";
	}
	
	
	
	
	return 0;
}

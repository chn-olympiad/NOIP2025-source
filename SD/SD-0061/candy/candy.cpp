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
	ll n,m;
	const int N=1e5+10;
	const ll inf=2e18;
	ll a[N],b[N],c[N],mnc;
	ll s[N];
	ll ans=0;
	il ll read(){ll d=0,f=0;char ch=getchar();while(!isdigit(ch)){if(ch=='-')f=1;ch=getchar();}while(isdigit(ch)){d=(d<<1)+(d<<3)+ch-'0';ch=getchar();}return f?-d:d;}
int main(){
	/*
	2 7
	1 5
	2 7
	*/
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd,m=rd;
	for_(i,1,n)a[i]=rd,b[i]=rd,c[i]=a[i]+b[i];
	mnc=inf;
	for_(i,1,n)Cmin(mnc,c[i]);
	sort(a+1,a+1+n);
	for_(i,1,n)s[i]=s[i-1]+a[i];
	ll num=m/mnc;
	for(ll k=max(1ll*0,num-n);k<=num;++k){
		ll rm=m-k*mnc;
		ll res=1ll*k*2;
		int l=1,r=n,pos=-1;
		while(l<=r){
			int mid=l+r>>1;
			if(s[mid]<=rm)l=mid+1,pos=mid;
			else r=mid-1;
		}
		Cmax(pos,0);
		res+=pos;
		Cmax(ans,res);
	}
	for(ll k=0;k<=0;++k){
		ll rm=m-k*mnc;
		ll res=1ll*k*2;
		int l=1,r=n,pos=-1;
		while(l<=r){
			int mid=l+r>>1;
			if(s[mid]<=rm)l=mid+1,pos=mid;
			else r=mid-1;
		}
		Cmax(pos,0);
		res+=pos;
		Cmax(ans,res);
	}
	cout<<ans;
	
	
	
	
	return 0;
}

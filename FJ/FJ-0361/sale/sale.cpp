#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define int ll
typedef long long ll;
const int mod=998244353;
const double eps=1e-9;
inline int read(){
	register int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if (ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int C,T;
int n,m;
int a[N],w[N];
bool f;
struct node{
	int w,val;
	inline bool operator < (const node& u)const{
		return val>u.val;
	}
}b[N<<1];
struct t{
	double w;
	int id,val;
	inline bool operator < (const t& u)const{
		if (fabs(w-u.w)>eps)return w>u.w;
		else return val>u.val;
	}
}c[N];
inline ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if (b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return res;
}
inline void solve1(){ 
	ll ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++)w[j]=(((i>>(j-1))&1)?1:2);
		for(int j=1;j<=n;j++)c[j].w=(a[j]*1.0/(double)w[j]*1.0),c[j].val=a[j],c[j].id=j; 
		sort(c+1,c+n+1);
		ll ans1=0,ans2=0;
		for(int j=0;j<(1<<n);j++){
			ll sum=0,anss=0;bool f=true;
			for(int k=1;k<=n;k++)
				if ((j>>(k-1))&1){
					if (sum+w[k]>m){
						f=false;
						break;
					}
					sum+=w[k];
					anss+=a[k];
				}
			if (f)ans1=max(ans1,anss);
		}
		ll sum=0;
		for(int j=1;j<=n;j++){
			if (sum+w[c[j].id]<=m)sum+=w[c[j].id],ans2+=c[j].val;
		}
		if(ans1==ans2)ans++;
	}
	cout<<ans<<'\n';
}
inline void solve(){
	memset(w,0,sizeof(w));
	memset(c,0,sizeof(c));
	f=true;
	n=read();m=read();
	ll ans=qpow(2ll,n);
	for(int i=1;i<=n;i++){
		a[i]=read();
		if (a[i]!=a[i-1]&&i>1)f=false;
		b[i*2-1]={1,a[i]<<1};
		b[i*2]={2,a[i]};
	}
	if (n<=10){
		solve1();
		return;
	}
	if (f){
		cout<<qpow(2ll,n)<<'\n';
		return;
	}
	n*=2;
	sort(b+1,b+n+1);
	for(int i=1;i<=n-2&&m;i++,m-=b[i].w)
		if (b[i].w==2)
			for(int j=i+1;j<=n-1;j++)
				if(b[j].w==1)
					for(int k=j+1;k<=n;k++)
						if(b[k].w==1&&b[j].val+b[k].val>b[i].val)ans--;
	cout<<(ans+mod)%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();T=read();
	while(T--)solve();
	return 0;
}

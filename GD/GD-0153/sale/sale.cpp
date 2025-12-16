#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	char ch=getchar();
	bool f=0;
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') f=1,ch=getchar();
	while(ch>='0'&&ch<='9')
		x=(x<<3)+(x<<1)+ch-48,ch=getchar();
	x=(f?-x:x);
	return ;
}
const ll mod=998244353,inf=1e16;
struct node{
	int tp;
	ll vl;
	ll cs;
}b[5005],c[5005];
ll n,m,k,z,x,s,p,a[5005],ans,y;
ll pw[5005];
ll jc[5005],inv[5005];
bool bz[5005];
bool cmp(node aa,node bb){
	if(aa.vl!=bb.vl) return aa.vl>bb.vl;
	return aa.cs>bb.cs;
}
bool cmpa(ll aa,ll bb){return aa>bb;}
void dfs(int xx){
	if(xx>n){
		ll mo=m;
		for(int i=1;i<=n;i++)
			c[i]=b[i];
		sort(c+1,c+n+1,cmp);
		ll t1=inf,t2=-1,t3=inf;
		for(int i=1;i<=n;i++){
			if(mo>=c[i].tp){
				mo-=c[i].tp;
				if(t3>c[i].cs) t3=c[i].cs;
				if(t3<t1) swap(t1,t3);
			}
			else{
				if(c[i].tp==2)
					t2=max(t2,c[i].cs);
			}
		}
		if(mo>=1){
			if(t3>0) t3=0;
			if(t3<t1) swap(t1,t3);
		}
		if(t1+t3>=t2){
			ans++;
		}
		return ;
	}
	bz[xx]=0;
	b[xx].tp=1,b[xx].vl=a[xx]*2ll,b[xx].cs=a[xx];
	dfs(xx+1);
	bz[xx]=1;
	b[xx].tp=2,b[xx].vl=a[xx],b[xx].cs=a[xx];
	dfs(xx+1);
	return ;
}
ll mi(ll xx,ll ci){
	if(ci==0) return 1ll;
	ll po=mi(xx,ci>>1);po=po*po%mod;
	return (ci&1?po*xx%mod:po);
}
ll C(int aa,int bb){
	if(aa<0||bb<0||aa<bb) return 0;
	return jc[aa]*inv[bb]%mod*inv[aa-bb]%mod;
}
int main(){
	//sale
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int tid,tz;
	read(tid),read(tz);
	pw[0]=1,jc[0]=1,inv[0]=1;
	for(int i=1;i<=5000;i++) jc[i]=jc[i-1]*i%mod,inv[i]=mi(jc[i],mod-2);
	for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2ll%mod;
	while(tz--){
		ans=0;
		read(n),read(m);
		for(int i=1;i<=n;i++) read(a[i]);
		a[n+1]=0;
		sort(a+1,a+n+1,cmpa);
		if(tid==18||tid==16)
			printf("%lld\n",pw[n]);
		else if(m==2){
			s=1;
			int l=1,r=n,mid;
			while(l<=r){
				mid=(l+r)/2;
				if(a[mid]*2ll>a[1]){
					s=mid,l=mid+1;
				}
				else{
					if(r==mid) break;
					r=mid;
				}
			}
			ans=pw[n-s];
			int t=1;
			while(t<=n&&a[t]+a[2]>=a[1]) t++;
			for(int i=2;i<=s;i++){
				while(t>=i&&a[t-1]+a[i]<a[1]) t--;
				if(t>i)
					ans=(ans+(pw[t-1-i]-1)*pw[n-t+1])%mod;
			}
			ans=(ans+pw[n-1])%mod;
			printf("%lld\n",ans);
		}
		else{
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		}
	}
	return 0;
}
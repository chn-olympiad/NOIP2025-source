#include<cstdio>
#include<algorithm>
#define ull unsigned long long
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
const ll inf=1e18;
ll n,m,k,x,s,p;
ll a[50005],q[50005];
ull ans;
ll lz[500005];
void res(int ss,int l,int r){
	lz[ss]=-inf;
	if(l==r){
		return ;
	}
	int mid=(l+r)/2;
	res(ss*2,l,mid),res(ss*2+1,mid+1,r);
	return ;
}
void put(int ss,int l,int r,int le,int ri,ll p){
	if(l>ri||r<le) return ;
	if(l>=le&&r<=ri){
		lz[ss]=max(lz[ss],p);
		return ;
	}
	int mid=(l+r)/2;
	put(ss*2,l,mid,le,ri,p);
	put(ss*2+1,mid+1,r,le,ri,p);
	return ;
}
ll get(int ss,int l,int r,int wn,ll p){
	p=max(p,lz[ss]);
	if(l==r) return p;
	int mid=(l+r)/2;
	if(mid>=wn) return get(ss*2,l,mid,wn,p);
	return get(ss*2+1,mid+1,r,wn,p);
}
int main(){
	//query
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);
	}
	for(int i=1;i<=n;i++) q[i]=q[i-1]+a[i];
	int tz,l,r;
	read(tz);
	while(tz--){
		ans=0;
		read(l),read(r);
		res(1,1,n);
		for(int len=l;len<=r;len++){
			for(int i=len;i<=n;i++){
				put(1,1,n,i-len+1,i,q[i]-q[i-len]);
			}
		}
		for(int i=1;i<=n;i++){
			x=get(1,1,n,i,-inf);
			ans=ans^(x*i);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
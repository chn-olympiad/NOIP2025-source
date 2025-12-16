#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
void cin__(T &n){
	T s=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=(s<<1)+(s<<3)+(ch^48);
		ch=getchar();
	}
	n=s*f;
}
template<typename T>
void cout__(T n){
	if(n<0){
		putchar('-');n=-n;
	}
	if(n>9) cout__(n/10);
	putchar(n%10^48);
}

const int MAXN=2e5+5;
const ll inf=1e18+2;

ll n,m;
struct poi{
	ll x,y,w;
	void gin(ll a,ll b,ll c){
		x=a,y=b,w=c;
	}
	bool operator<(const poi &itm)const{
		return x<itm.x;
	}
}a[MAXN],b[MAXN],P[MAXN];
ll mi[MAXN];
priority_queue<poi> qq;

bool cmp1(poi l,poi r){
	if(l.x!=r.x) return l.x<r.x;
	return l.y<r.y;
}
bool cmp2(poi l,poi r){
	if(l.x+l.y!=r.x+r.y) return l.x+l.y<r.x+r.y;
	return l.y>r.y;
}
ll ckm[MAXN];
ll ckp[MAXN];
ll miy[MAXN];
bool chk(ll x){
	if(x==0) return true;
	ll lp=min(x/2,n/2);
	ull sum=(b[1].x+b[1].y)*(x/2)+ckm[lp];
	if(x&1){
		ll lk=inf;
		if(ckp[lp]) lk=min(lk,miy[ckp[lp]*2]);
		if(ckp[lp]*2+1<=n) lk=min(lk,a[ckp[lp]*2+1].x);
		for(int i=ckp[lp]*2+1;i<=n;++i){
			lk=min(lk,a[i].x-a[ckp[lp]*2].x+a[i].y);
		}
		sum+=lk;
//		if(x==83) cout__(sum);
	}
	return sum<=m;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin__(n),cin__(m);
	for(int i=1;i<=n;++i){
		ll x,y;
		cin__(x),cin__(y);
		P[i].gin(x,y,i);
		a[i].gin(x,y,1);b[i].gin(x,y,2);
	}
	sort(a+1,a+n+1,cmp1);sort(b+1,b+n+1,cmp2);
	
//	for(int i=1;i<=n;++i) qq.push(X[i]);
//	for(int i=1;i<=2*n;++i){
//		poi k=qq.top();qq.pop();
//		mi[]k.x
//	}
	
	miy[0]=inf;
	for(int i=1;i<=n;++i) miy[i]=min(miy[i-1],a[i].y);
	for(int i=1,j=1;i<=n;i+=2,++j){
		if(ckm[j-1]<ckm[j-1]+a[i].x+a[i+1].x-b[1].x-b[1].y) ckm[j]=ckm[j-1],ckp[j]=ckp[j-1];
		else ckm[j]=ckm[j-1]+a[i].x+a[i+1].x-b[1].x-b[1].y,ckp[j]=j;
	}
	ll l=0,r=inf;
	while(r-l>1){
		ll mid=l+(r-l)/2;
		if(chk(mid)) l=mid;
		else r=mid-1;
	}
	if(chk(r)) l=r;
	cout__(l);
	return 0;
}

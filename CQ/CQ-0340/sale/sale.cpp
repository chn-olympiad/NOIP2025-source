#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
const int mod=998244353;
int c,t,n,m,a[N],ans,x[N],y[N],p[N],q[N];
int inv[N],fac[N];
//x:w=1买入的商品的原价 
//y:w=2买入的商品的原价 
//p:w=1未买入的商品的原价 
//q:w=2未买入的商品的原价 
struct node{
	int a,w,id;
}b[N],bb[N];
bool cmp(node x,node y){
	if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=(res*x)%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
} 
int f(int pos){
	int cntx=0,cnty=0,cntp=0,cntq=0;
	for(int i=1;i<=n;i++)b[i]=bb[i];
	if(pos<=n){
		node w=b[pos];
		for(int j=pos;j<n;j++){
			b[j]=b[j+1];
		}
		w.w=1;
		bool flag=0;
		for(int j=1;j<n;j++){
			if(cmp(w,b[j])){
				for(int k=n;k>j;k--){
					b[k]=b[k-1];
				}
				b[j]=w;
				flag=1;
				break;
			}
		}
		if(!flag){
			b[n]=w;
		}
	}
//	sort(b+1,b+n+1,cmp);
	int mm=m;
	for(int i=1;i<=n;i++){
		if(mm>=b[i].w){
			mm-=b[i].w;
			if(b[i].w==1){
				x[++cntx]=b[i].a;
			}else{
				y[++cnty]=b[i].a;
			}
		}else{
			if(b[i].w==1){
				p[++cntp]=b[i].a;
			}else{
				q[++cntq]=b[i].a;
			}
		}
	}
	int minx=LLONG_MAX,minxpos=-1;
	for(int i=1;i<=cntx;i++){
		if(minx>x[i]){
			minx=x[i];
			minxpos=i;
		}
	}
	int min2x=LLONG_MAX;
	for(int i=1;i<=cntx;i++){
		if(i!=minxpos&&min2x>x[i]){
			min2x=x[i];
		}
	}
	int miny=LLONG_MAX;
	for(int i=1;i<=cnty;i++){
		miny=min(miny,y[i]);
	}
	int maxq=-1;
	for(int i=1;i<=cntq;i++){
		maxq=max(maxq,q[i]);
	}
	int maxp=-1,maxppos=-1;
	for(int i=1;i<=cntp;i++){
		if(maxp<p[i]){
			maxp=p[i];
			maxppos=i;
		}
	}
	int max2p=-1;
	for(int i=1;i<=cntp;i++){
		if(i!=maxppos&&max2p<p[i]){
			max2p=p[i];
		}
	}
	if(cnty&&cntq&&miny<maxq){
		return 0;
	}else if(cnty&&cntp>1&&miny<maxp+max2p){
		return 0;
	}else if(cntx&&cntp&&minx<maxp){
		return 0;
	}else if(cntq&&cntx>1&&minx+min2x<maxq){
		return 0;
	}else if(cntp>1&&cntx>1&&minx+min2x<maxp+max2p){
		return 0;
	}else if(mm==1&&cntx&&cntq&&minx<maxq){
		return 0;
	}else if(mm>=2&&(cntp||cntq)){
		return 0;
	}
	return 1;
}
int fget(int pos){
	int cntx=0,cnty=0,cntp=0,cntq=0;
	for(int i=0;i<n;i++){
		b[i+1].a=a[i+1];
		if(i+1<=pos){
			b[i+1].w=1;
		}else{
			b[i+1].w=2;
		}
		b[i+1].id=i+1;
	}
	sort(b+1,b+n+1,cmp);
	int mm=m;
	for(int i=1;i<=n;i++){
		if(mm>=b[i].w){
			mm-=b[i].w;
			if(b[i].w==1){
				x[++cntx]=b[i].a;
			}else{
				y[++cnty]=b[i].a;
			}
		}else{
			if(b[i].w==1){
				p[++cntp]=b[i].a;
			}else{
				q[++cntq]=b[i].a;
			}
		}
	}
	int minx=LLONG_MAX,minxpos=-1;
	for(int i=1;i<=cntx;i++){
		if(minx>x[i]){
			minx=x[i];
			minxpos=i;
		}
	}
	int min2x=LLONG_MAX;
	for(int i=1;i<=cntx;i++){
		if(i!=minxpos&&min2x>x[i]){
			min2x=x[i];
		}
	}
	int miny=LLONG_MAX;
	for(int i=1;i<=cnty;i++){
		miny=min(miny,y[i]);
	}
	int maxq=-1;
	for(int i=1;i<=cntq;i++){
		maxq=max(maxq,q[i]);
	}
	int maxp=-1,maxppos=-1;
	for(int i=1;i<=cntp;i++){
		if(maxp<p[i]){
			maxp=p[i];
			maxppos=i;
		}
	}
	int max2p=-1;
	for(int i=1;i<=cntp;i++){
		if(i!=maxppos&&max2p<p[i]){
			max2p=p[i];
		}
	}
	if(cnty&&cntq&&miny<maxq){
		return 0;
	}else if(cnty&&cntp>1&&miny<maxp+max2p){
		return 0;
	}else if(cntx&&cntp&&minx<maxp){
		return 0;
	}else if(cntq&&cntx>1&&minx+min2x<maxq){
		return 0;
	}else if(cntp>1&&cntx>1&&minx+min2x<maxp+max2p){
		return 0;
	}else if(mm==1&&cntx&&cntq&&minx<maxq){
		return 0;
	}else if(mm>=2&&(cntp||cntq)){
		return 0;
	}
	return 1;
}
int get(int mask){
	int cntx=0,cnty=0,cntp=0,cntq=0;
	for(int i=0;i<n;i++){
		b[i+1].a=a[i+1]; 
		if(mask>>i&1){
			b[i+1].w=1;
		}else{
			b[i+1].w=2;
		}
		b[i+1].id=i+1;
	}
	sort(b+1,b+n+1,cmp);
	int mm=m;
	for(int i=1;i<=n;i++){
		if(mm>=b[i].w){
			mm-=b[i].w;
			if(b[i].w==1){
				x[++cntx]=b[i].a;
			}else{
				y[++cnty]=b[i].a;
			}
		}else{
			if(b[i].w==1){
				p[++cntp]=b[i].a;
			}else{
				q[++cntq]=b[i].a;
			}
		}
	}
	int minx=LLONG_MAX,minxpos=-1;
	for(int i=1;i<=cntx;i++){
		if(minx>x[i]){
			minx=x[i];
			minxpos=i;
		}
	}
	int min2x=LLONG_MAX;
	for(int i=1;i<=cntx;i++){
		if(i!=minxpos&&min2x>x[i]){
			min2x=x[i];
		}
	}
	int miny=LLONG_MAX;
	for(int i=1;i<=cnty;i++){
		miny=min(miny,y[i]);
	}
	int maxq=-1;
	for(int i=1;i<=cntq;i++){
		maxq=max(maxq,q[i]);
	}
	int maxp=-1,maxppos=-1;
	for(int i=1;i<=cntp;i++){
		if(maxp<p[i]){
			maxp=p[i];
			maxppos=i;
		}
	}
	int max2p=-1;
	for(int i=1;i<=cntp;i++){
		if(i!=maxppos&&max2p<p[i]){
			max2p=p[i];
		}
	}
	if(cnty&&cntq&&miny<maxq){
		return 0;
	}else if(cnty&&cntp>1&&miny<maxp+max2p){
		return 0;
	}else if(cntx&&cntp&&minx<maxp){
		return 0;
	}else if(cntq&&cntx>1&&minx+min2x<maxq){
		return 0;
	}else if(cntp>1&&cntx>1&&minx+min2x<maxp+max2p){
		return 0;
	}else if(mm==1&&cntx&&cntq&&minx<maxq){
		return 0;
	}else if(mm>=2&&(cntp||cntq)){
		return 0;
	}
	return 1;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	fac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%mod;
	}
	inv[N-1]=qpow(fac[N-1],mod-2);
	for(int i=N-2;i>=0;i--){
		inv[i]=inv[i+1]*(i+1)%mod;
	}
//	cout<<inv[0]<<' '<<inv[1]<<' '<<inv[2]<<'\n';
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		bool allright=1;
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				allright=0;
				break;
			}
		}
		if(allright){
			for(int i=0;i<=n;i++){
				ans+=fget(i)*fac[n]%mod*inv[i]%mod*inv[n-i]%mod;
			}
			cout<<ans<<'\n';
			continue;
		}
		if(m==2*n-1){
			for(int i=0;i<n;i++){
				bb[i+1].a=a[i+1]; 
				bb[i+1].w=2;
				bb[i+1].id=i+1;
			}
			sort(bb+1,bb+n+1,cmp);
			cout<<(f(n+1)+qpow(2,n)-1+mod)%mod<<'\n';
			continue;
		}
		if(m==2*n-2){
			for(int i=0;i<n;i++){
				bb[i+1].a=a[i+1]; 
				bb[i+1].w=2;
				bb[i+1].id=i+1;
			}
			sort(bb+1,bb+n+1,cmp);
			ans=qpow(2,n)-1-n;
			ans=(ans+mod)%mod;
			for(int i=n;i>=0;i--){
				ans=(ans+f(i+1))%mod;
			} 
			cout<<ans<<'\n';
			continue;
		}
		for(int mask=0;mask<(1<<n);mask++){
			ans+=get(mask);
		}
		cout<<ans<<'\n';
	}
}
/*
0 1
3 2
1 3 5
*/
/*
0 3
10 3
248033605 705883814 266763542 248033605 335463921 352941907 293164597 376460048 282703716 352941907
10 18
392805577 781555530 390777765 122195446 341193372 392805577 329966399 437995852 218997926 398039682
10 14
281699767 7976617 211119028 537678756 374646937 268839378 304335504 268839378 382623554 345198673
*/

#include<bits/stdc++.h>
using namespace std;
long long c,T,n,m,a[5005],as,f[100005],ff[100005],ps,k;
const long long M=998244353;
inline long long pw(long long x,long long y){
	long long ss=1;
	while(y){
		if(y&1) ss*=x,ss%=M;
		x*=x,x%=M,y>>=1;
	}
	return ss;
}
inline long long C(int x,int y){
	if(y>x||y<0||x<0) return 0;
	if(!y||!x||y==x) return 1;
	return f[x]*ff[y]%M*ff[x-y]%M;
}
inline int fd(int x){
	int l=1,r=n,md;
	while(l<=r){
		md=(l+r)>>1;
		if(a[md]<x) r=md-1;
		else l=md+1;
	}
	return r+1;
}
int ap[5005];
struct nm{
	double v;
	int d;
}b[5005];
bool cp(nm x,nm y){
	if(x.v==y.v) return a[x.d]>a[y.d];
	return x.v>y.v;
} 
inline void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++) b[i].v=1.0*a[i]/ap[i],b[i].d=i;
		sort(b+1,b+n+1,cp);
		long long mm=m,p1=0,p2=0,ppp=0;
		for(int i=1;i<=n;i++){
			int p=b[i].d;
			if(!mm) break;
			if(mm<ap[p]) ppp=max(ppp,a[p]);
			else{
				mm-=ap[p];
				if(ap[p]==1){
					if(p1) p2=p1,p1=a[p];
					else p1=a[p];
				}
			}
		}
		if(ppp<=p1+p2||!p1) as++;
		return;
	}
	ap[x]=1;
	dfs(x+1);
	ap[x]=2;
	dfs(x+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	f[0]=1;
	for(int i=1;i<=100001;i++){
		f[i]=f[i-1]*i%M;
	}
	ff[100001]=pw(f[n],M-2);
	for(int i=100000;i>=1;i--){
		ff[i]=ff[i+1]*(i+1)%M;
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		if(n<=10){
			as=0;
			dfs(1);
			cout<<as<<"\n";
			continue;
		}
		as=pw(2,n);
		if(a[1]==a[n]){
			cout<<as<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;a[j]+a[j]>a[i]&&j<=n;j++){
				ps=C(i-1,m-2-(j-i));
				if(!ps) continue;
				k=fd(a[i]-a[j]);
				as-=ps*pw(2,(n-k+1));
			}
		}
		cout<<as<<"\n";
	}
	return 0;
}

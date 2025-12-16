#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,mod=998244353;
int n,m,t,q,ans,c[N],d[N],cnt,cnt2,a[N];
int ksm(int xx,int yy){
	if(yy<0)return 0;
	int an=1,p=xx;
	while(yy){
		if(yy&1)an*=p;
		an%=mod;
		p*=p;
		p%=mod;
		yy>>=1;
	}
	return an;
}
struct node2{
	int x,num,w;
}b[N];
bool cmp2(int x,int y){
	return x>y;
}
bool cmp(node2 x,node2 y){
	if(x.x*y.w!=y.x*x.w)return x.x*y.w>y.x*x.w;
	if(x.x!=y.x)return x.x>y.x;
	return x.num<y.num;
}
void solve(){
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	if(m==1){
		printf("%lld\n",ksm(2,n));
		return ;
	}
	if(m==2){
		
	}
	ans=0;
	sort(a+1,a+n+1,cmp2);
	for(int i=0;i<(1<<n);i++){
		cnt=0;
		cnt2=0;
		for(int j=1;j<=n;j++){
			b[j].x=a[j];
			b[j].num=j;
			if((i>>(j-1))&1){
				b[j].w=2;
				c[cnt+1]=c[cnt]+a[j];
				cnt++;
			}else{
				b[j].w=1;
				d[cnt2+1]=d[cnt2]+a[j];
				cnt2++;
			}
		}
		sort(b+1,b+n+1,cmp);
		int s=m,sum=0,maxn=0;
		for(int j=1;j<=n;j++){
			if(s<b[j].w)continue;
			s-=b[j].w;
			sum+=b[j].x;
		}
		for(int j=0;j<=cnt&&j*2<=m;j++){
			maxn=max(maxn,c[j]+d[min(m-j*2,cnt2)]);
		}
		if(maxn==sum)ans++;
		ans%=mod;
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&q,&t);
	while(t--){
		solve();
	}
	return 0;
}/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
/*#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,mod=998244353;
int n,m,t,c,ans;
int fac[N],ny[N];
int ksm(int xx,int yy){
	if(yy<0)return 0;
	int an=1,p=xx;
	while(yy){
		if(yy&1)an*=p;
		an%=mod;
		p*=p;
		p%=mod;
		yy>>=1;
	}
	return an;
}
int C(int xx,int yy){
	if(xx<yy)return 0;
	return fac[xx]*ny[yy]%mod*ny[xx-yy]%mod;
}
struct node{
	int x,num;
}a[N];
bool cmp(node x,node y){
	if(x.x==y.x)return x.num<y.num;
	return x.x>y.x;
}
void solve(){
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].x);
		a[i].num=i;
	}
	sort(a+1,a+n+1,cmp);
	int x=0,y=0;
	ans=0;
	for(int i=1;i<n;i++){
		while(x<(i-1)&&a[x+1].x>=a[i].x)x++;
		while(y<n&&a[y+1].x>a[i].x/2)y++;
		if(y==n)break;
		for(int j=1;j<=y;j++){
			if(j==i)continue;
			int kx=min(x,1),ky=y;
			if(ky>i)ky--;
			int sum=0;
			for(int k=y+1;k<=n;k++){
				if(a[k].x+a[j].x<a[i].x)ans+=ksm(2,n-k);
			}
			for(int k=0;k<=n;k++){
				
			}
		}
	}
	ans=(ksm(2,n)+mod-ans);
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale2.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=ny[0]=1;
	for(int i=1;i<=(N-10);i++){
		fac[i]=fac[i-1]*i%mod;
		ny[i]=ksm(fac[i],mod-2);
	}
	scanf("%lld %lld",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}*/
//AFOÁË 

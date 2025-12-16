#include <bits/stdc++.h>
#define ri register int
#define mod (998244353ll)
using namespace std;

inline int read(){
	int ret=0; bool f=1; char c;
	while(!isdigit(c=getchar())) if(c=='-') f=0;
	while(isdigit(c)) ret=(ret<<3)+(ret<<1)+(c^48),c=getchar();
	return f ? ret : ~ret+1;
}

long long temp;

long long qpow(long long x,long long k){
	if(k==0) return 1ll;
	if(k==1) return x;
	temp=qpow(x,(k>>1));
	if(k&1) return (temp*temp%mod)*x%mod;
	return temp*temp%mod;
}

// div a (mod m) == * a^(m-2)

struct candy{
	long long yuan,w;
}cal[10010];

bool cmp(candy xx,candy yy){return xx.yuan*yy.w==yy.yuan*xx.w ? xx.yuan>yy.yuan : xx.yuan*yy.w>yy.yuan*xx.w;}

int n,m,a[10010],c,t;

long long sum,ans=0,maxn=LONG_LONG_MIN,qz[10010];

long long calc(){
	sum=0,temp=m;
//	for(ri i=0;i<n;i++) printf("i=%d w=%d yuan=%d\n",i,cal[i].w,cal[i].yuan);
//	putchar('\n');

	for(ri i=0;i<n;i++) if(temp>=cal[i].w) temp-=cal[i].w,sum+=cal[i].yuan;
	return sum;
}

void dfs(int sub,long long mm,long long val){
//	printf("val=%lld ",val);
	if(sub>0 && maxn>0ll && (val+qz[n-1]-qz[sub-1])<maxn) return;
	if(sub==n){
		maxn=max(maxn,val);
		return;
	}
	dfs(sub+1,mm,val);
	if(mm>=cal[sub].w) dfs(sub+1,mm-cal[sub].w,val+cal[sub].yuan);
}

long long calcmax(){
	maxn=LONG_LONG_MIN;
	dfs(0,m,0);
	return maxn;
}

long long s,ss;

long long C(int x,int y){
	if(y>x) swap(x,y);
	if(y>x/2) y=x-y;
	s=ss=1;
	for(long long i=n;i>n-y;i--) s=s*i%mod;
	for(long long i=2;i<=y;i++) ss=ss*i%mod;
	return s*qpow(ss,mod-2)%mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		bool flag=1;
		for(ri i=0;i<n;i++) a[i]=read(),flag&=(a[i]==a[0]);
		if(n<=10){
			ans=0;
			for(long long k=0;k<(1<<n);k++){
				long long cnt=k;
				for(ri i=0;i<n;i++) cal[i].w=(cnt&1)+1,(cnt>>=1),cal[i].yuan=a[i];
				sort(cal,cal+n,cmp);
				qz[0]=cal[0].yuan;
				for(ri i=1;i<n;i++) qz[i]=qz[i-1]+cal[i].yuan;
				if(calc()==calcmax()) ans++;
//				printf("%d %lld %lld\n",k,calc(),calcmax());
			}
			printf("%lld\n",ans);
			continue;
		}
		if(flag){
			ans=qpow(2,n);
			/*for(ri i=0;i<=m-n;i++){
				sum=1;
				if(i>n/2) i=n-i;
				int cnt=i;
				for(ri j=n;cnt;j--,cnt--) sum=sum*j%mod;
				cnt=i;
				for(ri j=2;j<=cnt;j++) sum=sum*qpow(j,mod-2)%mod;
				ans=(ans+sum)%mod;
			}*/
			printf("%lld\n",ans);
			continue;
		}
		if(m==2){
			int max1,max2;
			sort(a,a+n,greater<int>() );
			max1=a[0];
			int sub1=0;
			for(ri i=0;i<n;i++){
				if(a[i]!=max1){
					max2=a[i];
					sub1=i;
					break;
				}
			}
			int sub=0;
			for(ri i=0;i<n;i++){
				if(a[i]!=max2){
					sub=i;
					break;
				}
			}
			printf("%lld\n",sub1*(sub-sub1+1)*qpow(2,n-2));
		}
	}
	

	return 0;
}//By ZCY
/*
5 5
348937018 765410894 382705447 394760285 382705447

24
*/

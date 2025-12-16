#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
void recall(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
}
inline ll read(){
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
inline void write(long long x){
	if(x<0)putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int MAX=5011,MOD=998244353;
int n,m,a[MAX],rh[MAX],f[MAX][MAX];
ll ans;
bool cmp(int x,int y){
	return x>y;
}
ll quick_pow(int a,int b){
	ll sum=1;
	while(b){
		if(b&1)sum=(sum*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return sum;
}
void solve(){
	ans=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		printf("%lld ",a[i]);
	}
	for(int i=1,j=1;i<=n;i++){
		while(a[i]<a[j]*2)j++;
		rh[i]=j;
		printf("i=%lld rh=%lld\n",i,rh[i]);
	}
	puts("");
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<rh[i];j++){
			for(int p=rh[i];p<=n+1;p++){
				if(a[j]+a[p]>=a[i])continue;
				printf("i=%lld j=%lld p=%lld\n",i,j,p);
				ll res=m-2-(i-1);
				ll avai=j-2;
				ll tyt=n-p;
				if(p==n+1)tyt++;
				printf("[%lld %lld]\n",j-2,res);
				if(res>j-2)continue;
				ll sum=f[j-2][res]*(1<<tyt)%MOD;
				printf("sum=%lld\n",sum);
				ans+=sum;
			}
		}
	}
	ll endans=quick_pow(2,n)-ans;
	printf("%lld\n",(endans%MOD+MOD)%MOD);
}
signed main(){
	f[0][0]=1;
	for(int i=1;i<=5000;i++){
		f[i][0]=1;
		for(int j=1;j<=i;j++){
			f[i][j]=(f[i-1][j-1]+f[i-1][j])%MOD;
		}
	}
	int c,t;
	c=read(),t=read();
	while(t--)solve();
	return 0;
}


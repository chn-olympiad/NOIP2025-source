#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
void recall(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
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
//	puts("");
	for(int i=1;i<=n;i++){
//		printf("%lld ",a[i]);
//		if(a[i]==a[i-1])puts("BYC");
	}
//	puts("");
	for(int i=1,j=1;i<=n;i++){
		while(a[i]<a[j]*2)j++;
		rh[i]=j;
//		printf("i=%lld rh=%lld\n",i,rh[i]);
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<rh[i];j++){
			for(int p=rh[i];p<=n+1;p++){
				if(a[j]+a[p]>=a[i])continue;
				ll res=m-2-(i-1);
				ll avai=i-1;
				bool flag=1;
				for(int fg=j-1;fg>i;fg--){
					if(a[j]*2>a[fg])avai++;
					else{
						flag=0;
						break;
					}
				}
				ll tyt=n-p;
				if(p==n+1)tyt++;
				if(res>avai||res<0||flag==0)continue;
//				printf("i=%lld j=%lld p=%lld\n",i,j,p);
//				printf("[%lld %lld]\n",avai,res);
				ll sum=f[avai][res]*(1<<tyt)%MOD;
//				printf("sum=%lld\n",sum);
				ans+=sum;
				ans%=MOD;
			}
		}
//		printf("i=%lld ans=%lld\n",i,ans);
	}
	ll endans=quick_pow(2,n)-ans;
	printf("%lld\n",(endans%MOD+MOD)%MOD);
	for(int i=1;i<=n;i++){
		a[i]=0;
		rh[i]=0;
	}
}
signed main(){
	recall();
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


#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
//inline int read(){
//	int x;char ch=getchar();
//	while('0'>ch||ch>'9')ch=getchar();
//	while('0'<=ch&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
//	return x;
//}inline void write(int x){
//	char ch[20];ch[0]=0;
//	while(x)ch[++ch[0]]=x%10^48,x/=10;
//	while(ch[0])putchar(ch[ch[0]--]);
//}
int a[5005];
inline int Pow(long long x,long long y){
	long long res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}return res;
}
long long C[5005][5005];
int w[5005];
struct node{
	int a,w;
}b[5005];
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w)return x.a>y.a;
	else return x.a*y.w>y.a*x.w;
}
long long F[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=0; i<=5000; i++){
		for(int j=0; j<=i; j++){
			if(j==0||j==i)C[i][j]=1;
			else C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
	for(int tt=1; tt<=t; tt++){
		int n,m;
		scanf("%d%d",&n,&m);
		bool ok=1;
		for(int i=1; i<=n; i++){
			scanf("%d",&a[i]);
			if(i==2){
				ok&=(a[i]==a[i-1]);
			}
		}sort(a+1,a+1+n);
//		cout<<114<<endl;
		if(m==1){
			printf("%lld\n",Pow(2,n));
			continue;
		}
		if(n<=10){
			int ans=0;
			for(int S=0; S<(1<<n); S++){
				for(int i=1; i<=n; i++){
					if((S>>(i-1))&1){
						b[i].w=2,b[i].a=a[i];w[i]=2;
					}else{
						b[i].w=1,b[i].a=a[i];w[i]=1;
					}
				}sort(b+1,b+1+n,cmp);
				long long res1=0;
				int mm=m;
				for(int i=1; i<=n; i++){
					if(mm>=b[i].w){
						mm-=b[i].w;
						res1+=b[i].a;
					}
				}
				for(int i=1; i<=n; i++){
					for(int j=m; j>=0; j--){
						if(j>=b[i].w){
							F[j]=max(F[j],F[j-b[i].w]+b[i].a);
						}
					}
				}
				if(F[m]!=res1){
				}
				else{
					ans++;
				}
				for(int i=0; i<=m; i++)F[i]=0;
			}
			printf("%d\n",ans);
		}else{
			if(m==2){
				sort(a+1,a+1+n);
				long long res=0;
				int cnt=0;
				for(int i=1; i<n; i++){
					if(a[i]*2>(a[n])){
						for(int j=1; j<i; j++){
							if(a[i]+a[j]<a[n]){
								res=(res+Pow(2,j-1))%mod;
							}
						}
						cnt++;
					}
				}
				printf("%d\n",((Pow(2,n)-res%mod-cnt)%mod+mod)%mod);
			}else if(m==2*n-1||ok){
				printf("%lld\n",Pow(2,n));
			}else{
				long long res=0;
				for(int i=1; i<n; i++){
					int id=lower_bound(a+1,a+1+n,a[i]*2)-a;
					int cnt=n+1-id;
					for(int j=id-1; j>i; j--){
						for(int k=0; k<=cnt&&n-j+k<=m-2; k++){
							int rstt=m-2-cnt;
							int xs=C[cnt][k]*C[j-i-1][m-2-(n-j)-k]%mod;
							int kk=lower_bound(a+1,a+1+n,a[j]-a[i])-a;
							kk--;
							res+=(Pow(2,kk))*xs%mod;
							res%=mod;
						}
					}
				}printf("%d\n",(Pow(2,n)-res+mod)%mod);
			}
		}
		
	}
	return 0;
} 

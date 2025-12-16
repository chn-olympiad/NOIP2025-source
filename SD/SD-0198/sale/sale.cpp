#include <bits/stdc++.h>
//#include <bits/extc++.h>
#define int long long 
#define ret return
#define mid (l+r>>1)
#define pb push_back
#define mp make_pair
#define mt make_tuple
using namespace std;
bool Beginning;
const int N=1e4+10,Mod=998244353;
int read(){int s=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();ret s*f;}
struct Node{int w,id,op;}a[N];
bool operator >(const Node x,const Node y){ret x.w==y.w?(x.op==y.op?x.id<y.id:x.op>y.op):x.w>y.w;}
int sum[N],fac[N],inv[N],pre[N],p[N];
int qpow(int a,int b,int mod){
	int d=a%mod,ans=1;
	while(b){
		if(b&1)ans=ans*d%mod;
		b>>=1;d=d*d%mod;
	}
	ret ans;
}
int C(int n,int m){
	if(m<0||n<0||n<m)ret 0;
	ret fac[n]*inv[m]%Mod*inv[n-m]%Mod;
}
bool cmp(Node x,Node y){ret x>y;}
void solve(){
	int n=read(),m=read();
	fac[0]=inv[0]=p[0]=1;
	for(int i=1;i<=n;i++){
		int x=read();
		a[i]=Node{x*2,i,1};
		a[i+n]=Node{x,i,2};
		fac[i]=fac[i-1]*i%Mod;
		inv[i]=inv[i-1]*qpow(i,Mod-2,Mod)%Mod;
		p[i]=p[i-1]*2%Mod;
	}
	n*=2;int ans=0;
	sort(a+1,a+1+n,cmp);pre[n+1]=0;
	for(int i=n;i;i--)pre[i]=max(pre[i+1],a[i].op==1?a[i].w:0);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+(a[i].op==1);
	for(int i=1;i<=n;i++){
		if(a[i].op==2)continue;
		for(int j=i+1;j<=n;j++){
			if(a[j].id==a[i].id)break;
			if(a[j].op==1)continue;
			int val=a[j].w*2-a[i].w;
			if(val<=pre[j])continue;
			int l=j,r=n;
			while(l<=r){
				if(val>pre[mid])l=mid+1;
				else r=mid-1;
			}
			ans+=C(sum[i-1]-1,m-2-(j-1-sum[j-1]))*p[n/2-sum[r]]%Mod*(p[sum[r]-sum[j]]-(r!=n?1:0))%Mod;
		}
	}
	ans%=Mod;
	printf("%lld\n",(p[n/2]+Mod-ans)%Mod);
}
bool Ending;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id=read(),t=read();while(t--)solve();ret 0;
}

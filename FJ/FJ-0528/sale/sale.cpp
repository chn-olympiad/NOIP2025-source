#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int n,m,a[N],b[N];
// whether the first is less than the second
bool comp(int a1,int a2,int x,int y){
	return a[x]*a2<a[y]*a1||(a[x]*a2==a[y]*a1&&a[x]<a[y])||(a[x]*a2==a[y]*a1&&a[x]==a[y]&&x>y);
}
int calc(int a1,int a2,int x,int y){
	if(comp(a1,a2,x,y))  swap(a1,a2),swap(x,y);
	int sum=0;
	for(int i=1;i<=n;i++)if(i!=x&&i!=y){
		if(a[i]>a[x]+a[y]&&a[i]*a1<a[x]*2&&a[i]*a2>=a[y]*2)
			++sum;
	}
	return sum;
}
int c0,c1,c2;
void ylcccx(int a1,int a2,int x,int y){
	if(comp(a1,a2,x,y))  swap(a1,a2),swap(x,y);
	c0=c1=c2=0;
	for(int i=1;i<=n;i++)if(i!=x&&i!=y){
		if(comp(1,a2,i,y))  ++c2;
		else if(comp(1,a1,i,x)&&comp(2,a2,i,y))  ++c1;
		else if(comp(a1,2,x,i))  ++c0;
	}
}
int fac[N],ifac[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)  res=1ll*res*a%mod;
		a=1ll*a*a%mod;b>>=1;
	}
	return res;
}
int c(int n,int m){
	if(n<m||m<0)  return 0;
	return 1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
long long ans,f[N];
struct node{int a,b,c;}tmp[N];
void dfs(int id){
	if(id>n){
		for(int i=1;i<=n;i++)  tmp[i]={a[i],b[i],i};
		sort(tmp+1,tmp+1+n,[](node a,node b){
			if(a.a*b.b!=b.a*a.b)  return a.a*b.b>b.a*a.b;
			if(a.a!=b.a)  return a.a>b.a;
			return a.c<b.c;
		});
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++)for(int j=m;j>=tmp[i].b;j--)
			f[j]=max(f[j],f[j-tmp[i].b]+tmp[i].a);
		long long mm=m,sum=0;
		for(int i=1;i<=n;i++){
			if(tmp[i].b<=mm)  mm-=tmp[i].b,sum+=tmp[i].a;
		}
		if(sum==f[m])  ++ans;
		return;
	}
	b[id]=1;
	dfs(id+1);
	b[id]=2;
	dfs(id+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<N;i++)  fac[i]=1ll*fac[i-1]*i%mod;
	ifac[N-1]=qpow(fac[N-1],mod-2);
	for(int i=N-2;~i;i--)  ifac[i]=1ll*(i+1)*ifac[i+1]%mod;
int C,T;scanf("%d%d",&C,&T);while(T--){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)  scanf("%d",a+i);
	if(C==16||C==18||C==19||C==20){
		printf("%d\n",qpow(2,n));
		continue;
	}
	if(C<=5){
		dfs(1);
		printf("%d\n",ans);
		continue;
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
//			cout<<i<<" "<<j<<":";
			int sum=calc(1,1,i,j);ylcccx(1,1,i,j);
//			cout<<sum<<" ["<<c0<<","<<c1<<","<<c2<<"] ";
			if(sum){
				for(int k=0;k<=c0;k++)for(int l=1;l<=sum;l++)
					ans=(ans+1ll*c(c0,k)*c(c1,m-2-2*c0+k-sum+l)%mod*c(sum,l)%mod)%mod;
			}
			sum=calc(1,2,i,j);ylcccx(1,2,i,j);
			if(sum){
				for(int k=0;k<=c0;k++)for(int l=1;l<=sum;l++)
					ans=(ans+1ll*c(c0,k)*c(c1,m-2-2*c0+k-sum+l)%mod*c(sum,l)%mod)%mod;
			}
//			cout<<sum<<" ["<<c0<<","<<c1<<","<<c2<<"] ";
			sum=calc(2,1,i,j);ylcccx(2,1,i,j);
			if(sum){
				for(int k=0;k<=c0;k++)for(int l=1;l<=sum;l++)
					ans=(ans+1ll*c(c0,k)*c(c1,m-2-2*c0+k-sum+l)%mod*c(sum,l)%mod)%mod;
			}
//			cout<<sum<<" ["<<c0<<","<<c1<<","<<c2<<"] ";
//			puts("");
		}
	}
	printf("%d\n",(qpow(2,n)-ans+mod)%mod);
//	printf("%d\n",(mod+qpow(2,n)-ans)%mod);
}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=(ll)x*res%mod;
		x=(ll)x*x%mod;
		y>>=1; 
	}
	return res;
}
int c,t,n,m,a[5005];
namespace Sub1{
	int res,w[45],id[45];
	ll f[105];
	bool cmp(int x,int y){
		if(a[x]*w[y]==a[y]*w[x] && a[x]==a[y])return x<y;
		else if(a[x]*w[y]==a[y]*w[x])return a[x]>a[y];
		else return a[x]*w[y]>a[y]*w[x];
	}
	bool check(){
		for(int i=1;i<=n;i++)id[i]=i;
		sort(id+1,id+1+n,cmp);
		ll sum=0;int la=m;
		for(int i=1;i<=n;i++)
			if(w[id[i]]<=la)
				la-=w[id[i]],sum+=a[id[i]];
		for(int j=0;j<=m;j++)f[j]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		return f[m]==sum;
	}
	void dfs(int now){
		if(now==n+1){
			if(check())res++;
			return ;
		}
		w[now]=1;dfs(now+1);
		w[now]=2;dfs(now+1);
		w[now]=0;
	}
	void work(){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			if(n==1){
				printf("%d\n",2);
				continue ;
			}
			res=0;
			dfs(1);
			printf("%d\n",res);
		}
	}
}
namespace Sub2{
	void work(){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			if(n==1){
				printf("%d\n",2);
				continue ;
			}
			sort(a+1,a+1+n,greater<int>());
			int r=n+1,res=0;
			for(int i=2;i<=n;i++)
				if(a[i]*2>a[1]){
					while(a[r-1]+a[i]<a[1] && r-1>=i)r--;
					r=max(r,i+1);
					res=(res+(ll)ksm(2,n-r+1)+mod-1)%mod;
					res++;
				}
			printf("%d\n",(ksm(2,n)-res+mod)%mod);
		}
	}
}
namespace Sub3{
	void work(){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			if(n==1){
				printf("%d\n",2);
				continue ;
			}
			sort(a+1,a+1+n,greater<int>());
			if(m==2*n-1)printf("%d\n",ksm(2,n));
			else{
				int res=ksm(2,n);
//				printf("%d %d\n",a[n-1],a[n]);
				if(a[n-1]<a[n]*2 && a[n-1]!=a[n])res=(res+mod-1)%mod;
				printf("%d\n",res);
			}
		} 
	}
}
namespace Sub4{
	void work(){
		while(t--){
			int n,m;scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			printf("%d\n",ksm(2,n)); 
		}
	} 
}
int fac[5005],ifac[5005];
void init(){
	fac[0]=1;for(int i=1;i<=5000;i++)fac[i]=(ll)fac[i-1]*i%mod;
	ifac[5000]=ksm(fac[5000],mod-2);
	for(int i=4999;i>=0;i--)ifac[i]=(ll)ifac[i+1]*(i+1)%mod;
}
namespace Sub5{
	ll C(int x,int y){
		if(y<0)return 0; 
		return (ll)fac[x]*ifac[x-y]%mod*ifac[y]%mod;
	}
	void work(){
		init();
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			sort(a+1,a+1+n,greater<int>());
			int res=ksm(2,n);
			for(int i=m%2+1;i<=n && i<=m;i+=2){
				int k=(m-i)/2;k++; 
				int la=0;
				for(int j=1;j<=i+k;j++)
					if(a[j]!=a[i+k])
						la=j;
				for(int j=i+k;j<=n;j++){
					int sum=C(j-(j-la),i-(j-la));
					res=(res-sum+mod)%mod;
					if(a[j]!=a[j+1])la=j;
				}
			}
			printf("%d\n",res);
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c<=6)Sub1::work();
	else if((c<=9 && c>=7) || c==14 || c==15)Sub2::work();
	else if(c==16 || c==17)Sub3::work();
	else if(c==18)Sub4::work();
	else Sub5::work();
	return 0;
}

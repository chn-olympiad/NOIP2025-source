#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int p=998244353;
int c,T,n,m;
struct node{
	int val,w;
}a[N];
int b[N];
bool cmp(node x,node y){
	return (1.0*x.val/(1.0*x.w))>(1.0*y.val/(1.0*y.w));
}
long long qpow(long long a,long long b){
	long long res=0;
	while(b){
		if(b&1)res=res*a%p;
		a=a*a%p; b>>=1;
	}
	return res;
}
void solve(){
	bool ok=true;
	int base;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%d",&b[i]);
		if(i==1)base=b[1];
		else if(b[i]!=base)ok=false;
	}
	if(ok||m==2*n-1){
		printf("%lld\n",qpow(2,n));
		return ;
	}
	if(m==2*n-2){
		sort(b+1,b+1+n);
		if(b[1]*2<=b[2]){
			printf("%lld\n",qpow(2,n));
		}else{
			printf("%lld\n",qpow(2,n)-1);
		}
		return;
	}
	if(n<=10){
		long long ans=0;
		for(int i=0;i<=(1<<n)-1;++i){
			for(int j=1;j<=n;++j){
				a[j].w=1;
				a[j].val=b[j];
				a[j].w+=((i&(1<<(j-1)))>0);
//				printf("%d",a[j].w);
			}
//			cout<<endl;
			sort(a+1,a+1+n,cmp);
//			for(int k=1;k<=n;++k)printf("%.2lf ",1.0*a[k].val/a[k].w);
//			cout<<endl;
			long long tot=0,r=m,now=0;
			while(now+1<=n){
				++now;
//				printf("Buy:%d\n",a[now].val);
				if(r-a[now].w>=0){
					tot+=a[now].val;
					r-=a[now].w;
				}
			}
//			cout<<endl;
			long long f[10001];
			long long tmp=0;
			for(int k=0;k<=m;++k)f[k]=0;
			for(int k=1;k<=n;++k){
				for(int j=m;j>=a[k].w;--j){
					f[j]=max(f[j],f[j-a[k].w]+a[k].val);
				}
			}
			for(int i=1;i<=m;++i)tmp=max(f[i],tmp);
//			printf("MAX:%d\n",f[m]);
//			printf("Dp:%d\n",tmp);
//			printf("Tot:%d\n",tot);
			if(tot>=tmp){
//				printf("I=%d\n",i);
				ans++;
			}
		}
		printf("%lld\n",ans);
		return;
	}
	if(m==2){
		sort(b+1,b+1+n);
		if(b[n-1]*2<=b[n]){
			printf("%lld\n",qpow(2,n));
		}else{
			printf("%lld\n",qpow(2,n)-1);
		}
		return;
	}
	if(n>10){
		printf("%lld\n",qpow(2,n));
		return ;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}


	return 0;
}


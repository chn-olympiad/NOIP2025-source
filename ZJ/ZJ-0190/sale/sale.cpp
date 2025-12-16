#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;
long long a[N],q[N];
long long c[N][N];
long long bb[N],cc[N];
bool cmpx(long long x,long long y){
	return x>y;
}
int b[N];
struct node{
	long long a,b;
}aa[N];
bool cmp(node x,node y){
	if(x.a*y.b!=y.a*x.b) return x.a*y.b>y.a*x.b;
	return x.a>y.a;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int ccx,T;scanf("%d%d",&ccx,&T);
	q[0]=1;
		for(int i=1;i<=N-5;++i) q[i]=q[i-1]*2%mod;
	while(T--){
		int n,m;scanf("%d%d",&n,&m);
	
	/*	c[0][0]=1;
		for(int i=1;i<=n;++i){
			c[i][0]=1;
			for(int j=1;j<=i;++j){
				c[i][j]=(c[i][j-1]+c[i-1][j])%mod;
			}
		}*/
		for(int i=1;i<=n;++i)
			scanf("%lld",a+i);
		bool t=true;
		for(int i=2;i<=n;++i){
			if(a[i]!=a[i-1]) t=false;
		}
		if(t){
			puts("0");
			continue;
		}
		long long ansx=0;
		for(int k=0;k<(1<<n);++k){
			int kk=k;
			int m1=0,m2=0;
			for(int i=1;i<=n;++i){
				b[i]=kk%2+1;
				kk>>=1;
				if(b[i]==1){
					bb[++m1]=a[i];
				}
				else cc[++m2]=a[i];
			}
			for(int i=1;i<=n;++i){
				aa[i].a=a[i],aa[i].b=b[i];
			}
			sort(aa+1,aa+1+n,cmp);
			long long ans=0,mm=m;
			for(int i=1;i<=n;++i){
				if(mm<aa[i].b) continue;
				mm-=aa[i].b;
				ans+=aa[i].a;
			}
			long long ans2=0;
			long long sum1=0,sum2=0;
		//	cout<<m1<<" "<<m2<<endl;
			sort(bb+1,bb+1+m1,cmpx);
			sort(cc+1,cc+1+m2,cmpx);
			for(int i=0;i<=m1;++i){
				if(m<i) break;
				if(i!=0) sum1+=bb[i];
				long long sum2=0;
				for(int j=0;j<=m2&&j*2+i<=m;++j){
					sum2+=cc[j];
				}
				ans2=max(ans2,sum1+sum2);
			}
			if(ans==ans2) ++ansx;
		//	cout<<k<<" "<<ans<<" "<<ans2<<endl;
			ansx%=mod;
		}
		printf("%lld\n",ansx%mod);
/*		sort(a+1,a+1+n,cmpx);
		long long ans=0;
		for(int i=1;i<=n;++i){
			for(int j=i+1;j<=n;++j){
				if(a[i]>=2*a[j]) break;
				long long sum3=0;
				for(int k1=1;k1<=i;++k1){
						long long mm=m-2*k1-(i-k1);
						if(mm>=0&&mm<=j-i-1) sum3+=c[j-i-1][mm];
						sum3%=mod;
					}	
				ans=(ans+sum3)%mod;
			//	cout<<i<<" "<<j<<" "<<sum3<<endl;
				for(int k=i+2;k<=n;++k){
				//	cout<<"dsds";
					if(a[i]>a[j]+a[k]){ 
					//	cout<<i<<" "<<j<<" "<<k<<endl;
						long long sum2=0;
						for(int k1=1;k1<=i;++k1){
							long long mm=m-2*k1-(i-k1);
							if(mm>=0&&mm<=j-i-1) sum2+=c[j-i-1][mm];
							sum2%=mod;
						}	
						ans=(ans+sum2*q[n-k])%mod;
					}
				}		
			}
		}
//		cout<<ans<<endl;
/*		if(m==2){
			for(int i=2;i<=n;++i){
				if(a[i]*2>a[1]){
					++ans;
				}
			}
		}
		else{
		
		}*/
	// 	printf("%lld\n",(q[n]-ans+mod)%mod);
	}
	return 0;
}
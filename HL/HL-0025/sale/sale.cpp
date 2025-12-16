#include<cstdio>
#include<algorithm>
#include<functional>
#include<utility>
using namespace std;
const int N=1e5+5,mod=998244353;
int r[N],a[N];
long long fact[N];
pair<int,int> pa[N];
long long qpow(long long v,int p){
	long long re=1;
	while(p){
		if(p&1) re=re*v%mod;
		v=v*v%mod;
		p>>=1;
	}
	return re;
}
long long cc(long long a,long long b){
	return fact[a]*qpow(fact[b],mod-2)%mod*qpow(fact[a-b],mod-2)%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;scanf("%d%d",&c,&t);
	fact[0]=1;
	for(int i=1;i<N;i++){
		fact[i]=fact[i-1]*i%mod;
	}
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		stable_sort(a+1,a+n+1,greater<int>());
		if(c>=1&&c<=5){
			int ans=0;
			for(int k=0;k<(1<<n);k++){
				int cnt=0,i=1,j=1,mm=m;
				while((k&(1<<i-1))==0&&i<=n) ++i;
				while((k&(1<<j-1))!=0&&j<=n) ++j;
				while(i<=n&&j<=n){
	//				printf("%d %d\n",i,j);
					if(a[i]*2==a[j]){
						if(i<j){
							pa[++cnt]={a[i],1};++i;
							while((k&(1<<i-1))==0&&i<=n) ++i;
						}
						else{
							pa[++cnt]={a[j],2};++j;
							while((k&(1<<j-1))!=0&&j<=n) ++j;
						}
					}
					else if(a[i]*2>a[j]){
						pa[++cnt]={a[i],1};++i;
						while((k&(1<<i-1))==0&&i<=n) ++i;
					}
					else{
						pa[++cnt]={a[j],2};++j;
						while((k&(1<<j-1))!=0&&j<=n) ++j;
					}
				}
			//	printf("%d %d\n",i,j);
				while(i<=n){
					if((k&(1<<i-1))!=0) pa[++cnt]={a[i],1};
					++i;
				}
				while(j<=n){
					if((k&(1<<j-1))==0)  pa[++cnt]={a[j],2};
					++j;
				}
				pa[++cnt]={0,1};
				i=1;
				while(mm>1&&i<=n) mm-=pa[i++].second;
		//		printf("%d\n",i);
				if(i>n||!mm||pa[i].second==1){
					++ans;continue;
				}
				for(j=i+1;j<=cnt;j++){
					if(pa[j].second==1) break;
				}
				int ii=i-1;
				for(;ii;ii--){
					if(pa[ii].second==1) break;
				}
				if(ii<1){
					++ans;continue;
				}
				if(pa[ii].first+pa[j].first>=pa[i].first) ++ans;
		//		printf("%d\n",ans);
			}
			printf("%d\n",ans);continue;
		}
		if(c==0||c==7||c==9||c==17||c==15){
			long long ans=qpow(2,n);
			for(int i=3;i<=n;i++){
				if(a[i]+a[1]<a[2]*2) ans=(ans+mod-qpow(2,n-i+1))%mod;
			}
			for(int i=2;i<=n;i++){
				if(a[i]*2<=a[1]) continue;
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[1]*2){
						ans=(ans+mod-qpow(2,n-j+1))%mod;
					}
				}
			}
			printf("%lld\n",ans);continue;
		}
		int tmp=n;
		for(int i=n;i;i--){
			while(a[tmp]*2<=a[i]) --tmp;
			r[i]=tmp;
		}
		long long ans=qpow(2,n);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=r[i]-i;j++){
				if(2*(i-1)+j<m-1) continue;
				ans=(ans+mod-cc(r[i]-j,j)*cc(i-1,m-j-i)%mod*(qpow(2,n-r[i])%mod))%mod;
			}
		}
		printf("%d\n",ans);
		return 0;
	}
}
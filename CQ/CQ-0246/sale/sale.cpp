#include<bits/stdc++.h>
using namespace std;
const long long N=5005;
const long long mod=998244353;
struct node{
	long long v,w;
}a[N];
long long b[N];
long long f[N*2],q[N];
bool cmp(node fx,node fy){
	if(fx.v*fy.w==fx.w*fy.v){
		return fx.v>fy.v;
	}
	return fx.v*fy.w>fx.w*fy.v;
}
bool cmp2(int fx,int fy){
	return fx>fy;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		long long n,m;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&b[i]);
		}
		if(n<=10){
			long long ma=(1<<n);
			long long ans=0;
			for(long long i=0;i<ma;i++){
				for(long long j=1;j<=n;j++){
					a[j].v=b[j];
					if((i>>(j-1))&1){
						a[j].w=2;
					}
					else{
						a[j].w=1;
					}
				}
				sort(a+1,a+1+n,cmp);
				bool flag=false;
				long long g=m,res=0;
				for(long long j=1;j<=n;j++){
	//				if(g==2&&a[j].w==1){
	//					long long maxx=0,maxx2=0;
	//					for(long long k=j+1;k<=n;k++){
	//						if(a[k].w==1){
	//							maxx=max(maxx,a[k].v);
	//						}
	//						else{
	//							maxx2=max(maxx2,a[k].v);
	//						}
	//					}
	//					if(a[j].v+maxx<maxx2){
	//						ans++;
	//					}
	//					break;
	//				}
	//				else{
						if(g>=a[j].w){
							g-=a[j].w;
							res+=a[j].v;
	//						cout<<i<<":+"<<a[j].v<<" "<<a[j].w<<endl;
						}
	//				}
				}
				f[0]=0;
				for(long long j=1;j<=m;j++){
					f[j]=0;
				}
	//			cout<<i<<":";
				for(long long j=1;j<=n;j++){
					for(long long k=m;k>=a[j].w;k--){
						f[k]=max(f[k],f[k-a[j].w]+a[j].v);
					}
	//				cout<<a[j].v<<";"<<a[j].w<<" ";
				}
	//			cout<<endl;
	//			cout<<i<<":"<<f[m]<<" "<<res<<endl;
				if(f[m]==res){
					ans++;
				}
	//			else{
	//				cout<<i<<"!"<<endl;
	//				for(int j=1;j<=n;j++){
	//					cout<<((i>>(j-1))%2)<<" ";
	//				}
	//				cout<<endl;
	//			}
			}
			printf("%lld\n",ans);
		}
		else{
			q[0]=1;
			for(int i=1;i<=n;i++){
				q[i]=q[i-1]*2;
				q[i]%=mod;
			}
			if(m==2){
				sort(b+1,b+1+n,cmp2);
				b[n+1]=0;
				long long ans=0;
				for(long long i=1;i<=n;i++){
					if(b[1]<b[i]*2){
						for(long long j=i+1;j<=n+1;j++){
							long long k=1;
							if(i==k){
								k++;
							}
							if(j==k){
								k++;
							}
							if(b[k]>b[i]+b[j]){
								ans+=q[max(n-j,0ll)];
								ans%=mod; 
							}
						}
					}
				}
				ans=q[n]-ans;
				ans=(ans%mod+mod)%mod;
				printf("%lld\n",ans);
			}
			else{
				printf("%lld\n",q[n]);
			}
		}
	}
	return 0;
}
/*
0 1
3 1
1 1 1
0 1
3 2
1 3 5
0 1
4 2
1 3 5 0

0 1
3 2
3 5 4
*/ 

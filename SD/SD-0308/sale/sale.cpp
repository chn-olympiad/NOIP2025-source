#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const long long mod=998244353;
long long n,m,c,t,a[N],mx,cnt,inv[N],mm,fac[N],ans,dp[N<<1];
long long ksm(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
long long C(long long a,long long b){
	return fac[a]*inv[a-b]%mod*inv[b]%mod;
}
struct node{
	double v;
	long long w,val,id;
}b[N];
bool cmp(node x,node y){
	if(x.v==y.v){
		if(x.w==y.w) return x.id<y.id;
		else return x.w>y.w;
	}
	return x.v>y.v;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
//	fac[0]=1;
//	for(int i=1;i<=5000;i++){
//		fac[i]=fac[i-1]*i%mod;
//	}
//	inv[5000]=ksm(fac[5000],mod-2);
//	for(int i=5000;i>=1;i--){
//		inv[i-1]=inv[i]*i%mod;
//	}
	while(t--){
		cin>>n>>m;
		mm=m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=ksm(2,n);
		if(n<=15){
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					b[j]={1.0*a[j]/(((i>>j-1)&1)+1),a[j],(i>>j-1)&1,j};
				}
				sort(b+1,b+n+1,cmp);
				m=mm;
				long long ww=0;
				for(int j=1;j<=n;j++){
					if(b[j].val+1<=m){
						m-=b[j].val+1;
						ww+=b[j].w;
					} 
				}
				for(int j=0;j<=mm;j++) dp[j]=0;
				for(int j=1;j<=n;j++){
					for(int l=mm;l>=b[j].val+1;l--){
						dp[l]=max(dp[l],dp[l-b[j].val-1]+b[j].w);
					}
				}
				if(dp[mm]!=ww) ans--;
				ans=(ans%mod+mod)%mod;
//				if(m==2){
//					if(b[top+1].val==0&&top<n){
//						if(b[top+2].val==1&&top+1<n){
//							int fl=0;
//							for(int j=top+3;j<=n;j++){
//								if(b[j].val==0){
//									if(b[j].w+b[top+1].w<b[top+2].w) ans--;
//									fl=1;
//									break;
//								}
//							}
//							if(!fl){
//								if(b[top+2].w>b[top+1].w) ans--;
//							}
//						}
//					}
//				}
//				else if(m==1){
//					if(lst){
//						for(int j=top+1;j<=n;j++){
//							if(b[j].val==2){
//								if(b[j].w>b[lst].w) ans--;
//								break;
//							}
//						}
//					}
//				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(c==18){
			cout<<ans<<"\n";
			continue;
		}
		if((c>=7&&c<=9)||(c==14||c==15)){
			sort(a+1,a+n+1);
			for(int i=n-1;i>=1;i--){
				if(a[i]*2<=a[n]) break;
				for(int j=1;j<i;j++){
					if(a[j]*2>a[n]) break; 
					if(a[i]+a[j]<a[n]){
						ans=((ans-ksm(2,j-1))%mod+mod)%mod;
					}
				}
				if(a[i]<a[n]){
					ans=(ans-1+mod)%mod;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(c==16){
			cout<<ans<<"\n";
			continue;
		}
		if(c==17){
			sort(a+1,a+n+1);
			if(a[1]*2>a[2]&&a[1]<a[2]) ans--;
			cout<<ans<<"\n";
			continue;
		}
		if((c>=10&&c<=12)||(c>=19&&c<=20)||c==0){
			sort(a+1,a+n+1);
			for(int i=n;i>=1;i--){
				for(int j=0;j<=n-i;j++){
					if((m-j-1)/2<n-i-j&&(j+1)%2==1){
						ans=((ans-C(n-i,j))%mod+mod)%mod;
					}
				}
			}
			cout<<ans<<"\n";
		}
		/*sort(a+1,a+n+1);
		ans=ksm(2,n);
		for(int i=n-m+1;i>=1;i--){
			int x=upper_bound(a+1,a+n+1,a[i])-a;
			if(a[x]>a[i]){
				ans=(ans-C(n-i,m-2)+mod)%mod;
				if(m-n+x-3<=x-i-1){
					ans=(ans+C(x-i-1,m-n+x-3))%mod;
				}
			}
		}*/
		cout<<ans<<"\n";
	}
	return 0;
}


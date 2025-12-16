#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define For(i,l,r) for(int i=(l);i<=(r);++i)
#define Rof(i,l,r) for(int i=(l);i>=(r);--i)
namespace cjr2010{
	template<typename ta,typename tb>
	void MIN(ta& a,tb b){if(a>b) a=b;}
	template<typename ta,typename tb>
	void MAX(ta& a,tb b){if(a<b) a=b;}
	int ID;
	const int mod=998244353;
	void ADD(int& a,int b){if((a+=b)>=mod) a-=mod;}
	int qpow(int a,int b){
		int c=1;
		for(;b;a=a*a%mod,b>>=1) if(b&1) c=c*a%mod;
		return c;
	}
	vector<int> fac,inv;
	void init(int n){
		fac.resize(n+1),inv.resize(n+1);
		fac[0]=1;For(i,1,n) fac[i]=fac[i-1]*i%mod;
		inv[n]=qpow(fac[n],mod-2);Rof(i,n-1,0) inv[i]=inv[i+1]*(i+1)%mod;
	}
	int binom(int a,int b){
		if(a<b||b<0) return 0;
		return fac[a]*inv[b]%mod*inv[a-b]%mod;
	}
	int n,m,a[5005],b[5005];
	void MAIN1(){
		cin>>n>>m;init(n);
		For(i,1,n) cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		b[n+1]=0;Rof(i,n,1) b[i]=(b[i+1]+qpow(2,n-i))%mod;
		int ans=0;
		For(i,1,n){ // 2
			int h=n+1;
			For(j,1,n) if(i!=j){ // 1
				if(a[j]*2>a[i]){
					// 1 的位置 <j 
					int c12=min(j-1,i-1),c01=max(0ll,(j-1)-(i+1)+1);
					// 1,2 的位置在 (j,i) 中间
					int c2=max(0ll,(i-1)-(j+1)+1);
					int tmp=m-2-c2*2-c12;
					int cst=0;
					// 0
					if(a[i]>a[j]) ADD(cst,1);
					// 1
					while(1<=h-1&&a[h-1]<=min(a[i]/2,a[i]-a[j]-1)) h--;
					ADD(cst,b[h]);
					// For(h,1,n) if(a[h]<=min(a[i]/2,a[i]-a[j]-1)){
					// 	assert(a[i]/2>=a[i]-a[j]-1);
					// 	ADD(cst,qpow(2,n-h)/*1 的位置在 h 之后*/);
					// }
					ADD(ans,binom(c01+c12,tmp)*cst%mod);
				}
			}
		}
		ans=(qpow(2,n)-ans+mod)%mod;
		cout<<ans<<"\n";
	}
	void _MAIN1(){}
	int T;
	void MAIN(){
		cin>>ID>>T;
		For(_,1,T) MAIN1(),_MAIN1();
	}
}
signed main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
}
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// #define inf 0x3f3f3f3f3f3f3f3fll
// #define For(i,l,r) for(int i=(l);i<=(r);++i)
// #define Rof(i,l,r) for(int i=(l);i>=(r);--i)
// namespace cjr2010{
// 	template<typename ta,typename tb>
// 	void MIN(ta& a,tb b){if(a>b) a=b;}
// 	template<typename ta,typename tb>
// 	void MAX(ta& a,tb b){if(a<b) a=b;}
// 	int ID;
// 	const int mod=998244353;
// 	void ADD(int& a,int b){if((a+=b)>=mod) a-=mod;}
// 	int qpow(int a,int b){
// 		int c=1;
// 		for(;b;a=a*a%mod,b>>=1) if(b&1) c=c*a%mod;
// 		return c;
// 	}
// 	vector<int> fac,inv;
// 	void init(int n){
// 		fac.resize(n+1),inv.resize(n+1);
// 		fac[0]=1;For(i,1,n) fac[i]=fac[i-1]*i%mod;
// 		inv[n]=qpow(fac[n],mod-2);Rof(i,n-1,0) inv[i]=inv[i+1]*(i+1)%mod;
// 	}
// 	int binom(int a,int b){
// 		if(a<b||b<0) return 0;
// 		return fac[a]*inv[b]%mod*inv[a-b]%mod;
// 	}
// 	int n,m,a[5005];
// 	namespace BF{
// 		int w[5005],p[5005];
// 		void MAIN(){
// 			int ans=0;
// 			For(s,0,(1<<n)-1){
// 				For(i,1,n){
// 					if(s&(1<<(i-1))) w[i]=1;
// 					else w[i]=2;
// 				}
// 				For(i,1,n) p[i]=i;
// 				sort(p+1,p+n+1,[](int A,int B){
// 					if(a[A]*w[B]!=a[B]*w[A]) return a[A]*w[B]>a[B]*w[A];
// 					if(a[A]!=a[B]) return a[A]>a[B];
// 					if(A!=B) return A<B;
// 				});
// 				bool flag=1;
// 				int now=m;
// 				int lst=-1;
// 				For(_,1,n){
// 					if(!now) break;
// 					int i=p[_];
// 					if(now==1&&w[i]==2){
// 						if(lst==-1) break;
// 						int sum=a[lst];
// 						int h=-1;
// 						For(__,_+1,n){
// 							int j=p[__];
// 							if(w[j]==1){sum+=a[j];h=j;break;}
// 						}
// 						if(sum<a[i]){
// 							cout<<i<<" "<<lst<<" "<<h<<"\n";
// 							flag=0;
// 						}
// 						break;
// 					}
// 					else{
// 						now-=w[i];
// 						if(w[i]==1) lst=i;
// 					}
// 				}
// 				ans+=flag;
// 				if(!flag){
// 					For(i,1,n) cout<<w[i]<<" ";
// 					cout<<"\n";
// 				}
// 			}
// 			cout<<ans<<"\n";
// 		}
// 	}
// 	void MAIN1(int TID){
// 		cin>>n>>m;
// 		For(i,1,n) cin>>a[i];
// 		sort(a+1,a+n+1,greater<int>());
// 		// BF::MAIN();return ;
// 		init(max(n,m));
// 		int ans=0;
// 		For(i,1,n){ // 2
// 			For(j,1,n) if(i!=j){ // 1
// 				if(a[j]*2>a[i]){
// 					// 0
// 					if(a[i]>a[j]){
// 						// 1 的位置 <j 
// 						int c12=0,c01=0;
// 						For(k,1,j-1) if(k!=i){
// 							if(k<i) c12++;
// 							else c01++;
// 						}
// 						// 1,2 的位置在 (j,i) 中间
// 						int c2=0;
// 						For(k,j+1,i-1){
// 							c2++;
// 						}
// 						int tmp=m-2 -c2*2-c12;
// 						ADD(ans,binom(c01+c12,tmp));
// 						// cout<<i<<" "<<j<<" "<<c01<<" s"<<c12<<" "<<c2<<" "<<binom(c01+c12,tmp)<<"\n";
// 					}
// 					// 1
// 					For(h,1,n) if(/*a[i]/2>=a[h]*/a[i]>=a[h]*2 && a[j]+a[h]<a[i]){
// 						{
// 							// 1 的位置 <j 
// 							int c12=0,c01=0;
// 							For(k,1,j-1) if(k!=i){
// 								if(k<i) c12++;
// 								else c01++;
// 							}
// 							// 1,2 的位置在 (j,i) 中间
// 							int c2=0;
// 							For(k,j+1,i-1){
// 								c2++;
// 							}
// 							// 1 的位置在 h 之后
// 							int c0=n-h;
// 							int tmp=m-2 -c2*2-c12;
// 							ADD(ans,binom(c01+c12,tmp)*qpow(2,c0)%mod);
// 							// cout<<i<<" "<<j<<" "<<h<<" "<<binom(c01+c12,tmp)*qpow(2,c0)%mod<<"\n";
// 						}
// 					}
// 				}
// 			}
// 		}
// 		ans=(qpow(2,n)-ans+mod)%mod;
// 		cout<<ans<<"\n";
// 	}
// 	void _MAIN1(){}
// 	int T;
// 	void MAIN(){
// 		cin>>ID>>T;
// 		For(_,1,T) MAIN1(_),_MAIN1();
// 	}
// }
// signed main(){
// 	// freopen(".in","r",stdin),freopen(".out","w",stdout);
// 	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
// }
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
	#define ull unsigned long long
	int n,a[50005],q;
	array<int,2> b[1025];
	namespace SUB1{
		struct ST{
			signed n,d,a[12][3005];
			void init(signed l,signed r,function<signed(signed)> f){
				n=r-l+1,d=l-1;
				For(i,1,n) a[0][i]=f(i+d);
				For(j,1,11){
					For(i,1,n-(1<<j)+1){
						a[j][i]=max(a[j-1][i],a[j-1][i+(1<<(j-1))]);
					}
				}
			}
			signed qry(signed l,signed r){
				signed s=__lg(r-l+1);
				return max(a[s][l],a[s][r-(1<<s)+1]);
			}
		}st;
		int c[3005][3005];
		int s[3005];
		ull ans[1025];
		void MAIN(){
			For(i,1,n) s[i]=s[i-1]+a[i];
			For(len,1,n){
				st.init(1,n-len+1,[&](signed x)->signed {return s[x+len-1]-s[x-1];});
				For(i,1,n) c[i][len]=st.qry(max(1ll,i-len+1),min(n-len+1,i));
			}
			For(i,1,n){
				st.init(1,n,[&](signed x)->signed {return c[i][x];});
				For(j,1,q){
					auto [l,r]=b[j];
					ans[j]^=(ull)(1)*i*st.qry(l,r);
				}
			}
			For(i,1,q) cout<<ans[i]<<"\n";
		}
	}
	namespace SUBA{
		int s[50005];
		int t[50005],tl,tr;
		void MAIN(){
			For(i,1,n) s[i]=s[i-1]+a[i];
			For(i,1,q){
				auto [l,r]=b[i];
				ull ans=0;
				tl=1,tr=0;int now=0;
				#define val(k) (s[k+l-1]-s[k-1])
				For(j,1,n){
					int ql=max(1ll,j-l+1),qr=min(n-l+1,j);
					while(now<qr){
						now++;
						while(tl<=tr&&val(t[tr])<=val(now)) tr--;
						t[++tr]=now;
					}
					while(tl<=tr&&t[tl]<ql) tl++;
					int res=val(t[tl]);
					ans^=(ull)(1)*j*res;
				}
				cout<<ans<<"\n";
			}
		}
	}
	namespace SUBB{
		struct ST{
			signed n,d,a[16][50005];
			void init(signed l,signed r,function<signed(signed)> f){
				n=r-l+1,d=l-1;
				For(i,1,n) a[0][i]=f(i+d);
				For(j,1,15){
					For(i,1,n-(1<<j)+1){
						a[j][i]=max(a[j-1][i],a[j-1][i+(1<<(j-1))]);
					}
				}
			}
			signed qry(signed l,signed r){
				signed s=__lg(r-l+1);
				return max(a[s][l],a[s][r-(1<<s)+1]);
			}
		}st;
		int c[50005][35];
		int s[50005];
		ull ans[1025];
		void MAIN(){
			For(i,1,n) s[i]=s[i-1]+a[i];
			For(len,1,32){
				st.init(1,n-len+1,[&](signed x)->signed {return s[x+len-1]-s[x-1];});
				For(i,1,n) c[i][len]=st.qry(max(1ll,i-len+1),min(n-len+1,i));
			}
			For(i,1,n){
				st.init(1,32,[&](signed x)->signed {return c[i][x];});
				For(j,1,q){
					auto [l,r]=b[j];
					ans[j]^=(ull)(1)*i*st.qry(l,r);
				}
			}
			For(i,1,q) cout<<ans[i]<<"\n";
		}
	}
	void MAIN(){
		cin>>n;
		For(i,1,n) cin>>a[i];
		cin>>q;
		For(i,1,q) cin>>b[i][0]>>b[i][1];
		if(n<=3000&&q<=50){SUB1::MAIN();return ;}
		bool FSUBA=1;
		For(i,1,q) FSUBA&=(b[i][0]==b[i][1]);
		if(FSUBA){SUBA::MAIN();return ;}
		bool FSUBB=1;
		For(i,1,q) FSUBB&=(b[i][1]<=32);
		if(FSUBB){SUBB::MAIN();return ;}
	}
}
signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
}
#include<bits/stdc++.h>
#define rint int
#define int long long
#define pb push_back
#define eb emplace_back
#define ls (p<<1)
#define rs (p<<1|1)
#define alls(a) a.begin(),a.end()
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
const int inf=0x3f3f3f3f;
const ll INF=1e18+1;
inline void read(int &x){
	x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	x*=f;
	return ;
}
namespace Mr_Az{
	int T=0;
	const int N=5008,mod=998244353;
	int n,m,ans;
	int a[N],b[N];
	struct node{
		int first,second,id;
	}c[N];
	inline int power(int a,int b){
		int res=1;a%=mod;
		while(b){
			if(b&1) res=res*a%mod;
			a=a*a%mod;
			b>>=1;
		}
		return res;
	}
	inline int calc(){
		int mm=m,res=0,ans=0;
		for(rint i=1;i<=n;i++) c[i]={a[i],b[i],i};
		sort(c+1,c+n+1,[](node A,node B){
			if(A.first*B.second==B.first*A.second){
				if(A.first==B.first) return A.id<B.id;
				return A.first>B.first;
			}
			return A.first*B.second>B.first*A.second;
		});
		for(rint i=1;i<=n;i++){
			if(mm>=c[i].second) mm-=c[i].second,res+=c[i].first;
		}
		for(rint s=1;s<(1<<n);s++){
			int tt=0,res1=0;
			for(rint i=1;i<=n;i++) if((s>>(i-1))&1) tt+=c[i].second,res1+=c[i].first;
			if(m<tt) continue;
			ans=max(ans,res1);
		}
		return ans>res;
	}
	void work(int x){
		if(x>n){
			ans+=calc();
			return ;
		}
		b[x]=1;
		work(x+1);
		b[x]=2;
		work(x+1);
		return ;
	}
	inline void solve(){
		read(n);read(m);ans=0;
		for(rint i=1;i<=n;i++) read(a[i]);
		sort(a+1,a+n+1);
		work(1);
		cout<<(power(2,n)-ans+mod)%mod<<endl;
		return ;
	}
	inline void mian(){if(!T) read(T),read(T);while(T--) solve();}
}
signed main(){
	#ifdef LOCAL_JUDGE
//		freopen(".in","r",stdin);
//		freopen(".out","w",stdout);
		freopen("sale3.in","r",stdin);
		freopen("sale.out","w",stdout);
	#else
		freopen("sale1.in","r",stdin);
		freopen("sale.out","r",stdout);
	#endif
	int st=clock();
	Mr_Az::mian();
	int ed=clock();
	fprintf(stderr,"Time use: %lld ms\n",ed-st);
	return 0 ;
}
/*
#include<bits/stdc++.h>
#define rint int
#define int long long
#define pb push_back
#define eb emplace_back
#define ls (p<<1)
#define rs (p<<1|1)
#define alls(a) a.begin(),a.end()
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
const int inf=0x3f3f3f3f;
const ll INF=1e18+1;
inline void read(int &x){
	x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	x*=f;
	return ;
}
inline void read(int &x,int &y){read(x);read(y);return ;}
namespace Mr_Az{
	int CC,T;
	bool de=1;
	const int N=5008,mod=998244353;
	int n,m,nn,ans;
	int a[N],jie[N],inv[N];
	inline int len(int l,int r){return r-l+1;}
	inline int power(int a,int b){
		int res=1;a%=mod;
		while(b){
			if(b&1) res=res*a%mod;
			a=a*a%mod;
			b>>=1;
		}
		return res;
	}
	inline void init(){
		inv[0]=inv[1]=jie[0]=jie[1]=1;
		for(rint i=2;i<=N-2;i++) jie[i]=jie[i-1]*i%mod;
		inv[N-2]=power(jie[N-2],mod-2);
		for(rint i=N-3;i>=2;i--) inv[i]=inv[i+1]*(i+1)%mod;
		return ; 
	}
	inline int C(int n,int m){if(n<m) return 0;return jie[n]*inv[m]%mod*inv[n-m]%mod;} 
	inline void solve(){
		ans=0;read(n,m);m-=2;nn=0;
		for(rint i=1;i<=n;i++) read(a[i]);
		if(m<0){printf("%lld\n",power(2,n));return ;}
		sort(a+1,a+n+1);
		for(rint j=3;j<=n;j++){
			if(de) cout<<"j"<<j<<":\n";
			int x;
			for(rint k=j-1;k>=1;k--){
				if(!(a[j]/2<a[k]&&a[k]<a[j])) break;
				x=a[k-1];
				if(de) cout<<"k"<<k<<":\n";
				for(rint i=k-1;i>=1;i--){
					if(!(a[i]<=a[j]/2&&a[i]+a[k]>a[j])) break;
					int p=lower_bound(a+1,a+n+1,2*a[k])-a;
					int l1=len(1,i-1),l2=len(k+1,p-1)-1,l3=len(p,n);
					if(de) cout<<"i"<<i<<":\n";
					if(de) cout<<a[i]<<' '<<a[j]<<" "<<a[k]<<endl;
					if(de) cout<<l1<<" "<<l2<<" "<<l3<<endl;
					for(rint z=0;z<=l2;z++){
						if(!(l2-z+2*l3>=m&&(l2-z+l3)<=m)) break;
						ans=(ans+power(2,l1)*C(l2,z)%mod*C(l3,m-(l2-z)-l3)%mod)%mod;
					}
				}
			}
		}
		cout<<ans<<endl;
		for(rint i=1;i<=n;i++){
			int p=lower_bound(a+1,a+n+1,2*a[i])-a,p1=lower_bound(a+1,a+n+1,a[i]+1)-a;
			int l1=len(1,i-1),l4=len(i+1,p1-1),l2=len(p1,p-1),l3=len(p,n);
			for(rint k=0;k<=l4;k++){
				for(rint j=1;j<=l2;j++){
					if(!(2*l3+l2-j+k>=m&&l3+l2-j+k<=m)) continue;
					if(de) cout<<i<<' '<<j<<" "<<l1<<' '<<l2<<' '<<l3<<endl;
					if(de) cout<<i<<":"<<C(l3,m-(l2-j)-l3)%mod*C(l2,j)%mod<<endl;
					ans=(ans+C(l4,k)*C(l3,m-(l2-j)-k-l3)%mod*C(l2,j)%mod)%mod;
				}
			}
		}
		cout<<ans<<endl;
//		for(rint b=2;b<n-1;b++){
//			int c=b+1,x=a[b-1],d=lower_bound(a+1,a+n+1,2*a[c])-a;
//			int l1=len(c+1,d-1),l2=len(d,n-1);
////			cout<<l1<<' '<<l2<<endl;
////			cout<<"ANS="<<ans<<endl;
////			cout<<(l1+2*l2>=m)<<' '<<(l1+l2<=m)<<' '<<(a[c]>a[b]/2)<<endl;
//			if(l1+2*l2>=m&&l1+l2<=m&&(a[c]>a[b]/2)){
//				int tt=m-l1-l2;
//				for(rint aa=b-1;aa>=1;aa--){
////					cout<<aa<<' '<<b<<" "<<power(2,aa-1)<<" "<<C(l2,tt)<<endl;
//					if(aa<=x/2) break;
//					ans=(ans+power(2,aa-1)*C(l2,tt)%mod)%mod; 
//				}
//			}
//			int e=lower_bound(a+1,a+n+1,2*a[b])-a,l3=len(b+1,e-1),l4=len(e,n-1);
////			cout<<b<<" "<<e<<" "<<l3<<" "<<l4<<endl;
//			for(rint i=0;i<=l3;i++){
//				if(2*l4+l3-i>=m&&l4+l3-i<=m){
////					cout<<i<<" "<<l3<<" "<<l4<<endl;
//					ans=(ans+C(l3,i)*C(l4,m-(l3-i)-l4)%mod)%mod;
//				}
//			}
//		}
		printf("%lld\n",((power(2,n)-ans)%mod+mod)%mod);
		return ;
	}
	inline void mian(){init();read(CC,T);while(T--){
//		cout<<"------------------\n";
		solve();
	}}
}
signed main(){
	#ifdef LOCAL_JUDGE
//		freopen("sale2.in","r",stdin);
//		freopen(".out","w",stdout);		
	#else
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
	#endif
	int st=clock();
	Mr_Az::mian();
	int ed=clock();
	fprintf(stderr,"Time use: %lld ms\n",ed-st);
	return 0 ;
}
*/


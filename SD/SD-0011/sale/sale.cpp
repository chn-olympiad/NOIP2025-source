#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 lll;
typedef double db;
typedef long double ld;
#define fir first
#define sec second
#define pb push_back
#define ppc __builtin_popcountll
using namespace std;
void rd(){}
template<typename T,typename ...U> void rd(T &x,U &...arg){
	x=0;int f=1,c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=x*10+c-48,c=getchar();
	x*=f;rd(arg...);
}

const int maxn=5005,maxv=1e4+5,P=998244353;
template<typename T> inline void inc(T &x,T y){(x+=y)>=P?(x-=P):0;}
template<typename T> inline T mod(T n){return n>=P?n-P:n;}
inline ll fpow(ll n,ll x){ll s=1;while(x){if(x&1) s=s*n%P;x>>=1,n=n*n%P;}return s;}

ll fac[maxv],inv[maxv];
inline ll C(int n,int m){
	if(n==m) return 1;
	if(n<m||m<0) return 0;
	return fac[n]*inv[m]%P*inv[n-m]%P;
}

ll pw[maxv];
inline ll S(int l,int r){
	return mod(pw[r+1]+P-pw[l]);
}

int testid,N,M,a[maxn];

struct node{
	int a,w,id;
	inline friend bool operator<(node i,node j){
		if(i.a/i.w!=j.a/j.w) return i.a/i.w>j.a/j.w;
		else if(i.a!=j.a) return i.a>j.a;
		else return i.id<j.id;
	} 
}b[maxn<<1];

int rev[maxn][3];
int d1[maxn<<1],d2[maxn<<1],d3[maxn<<1],d4[maxn<<1];
int suf[maxn<<1];

int nowid;

void __main(){
	nowid++;
	rd(N,M);
	for(int i=1;i<=N;i++) rd(a[i]),a[i]*=2;

//	for(int s=0;s<(1<<N);s++){
//		for(int i=1;i<=N;i++){
//			if((s>>(i-1))&1){
//				b[i]={a[i],2,i};
//			}
//			else{
//				b[i]={a[i],1,i};
//			}
//		}
//		sort(b+1,b+N+1);
//		ll now=0;
//		int m=M;
//		bitset<100> vis;
//		vector<int> vc;
//		for(int i=1;i<=N;i++){
//			if(m>=b[i].w){
//				now+=b[i].a;
//				m-=b[i].w;
//				vis[i]=1;
//				vc.pb(i);
//			}
//		}
//		static ll f[100];
//		memset(f,0,sizeof f);
//		for(int i=1;i<=N;i++){
//			for(int j=M;j>=b[i].w;j--){
//				f[j]=max(f[j],f[j-b[i].w]+b[i].a);
//			}
//		}
//		if(now!=f[M]){
//			cerr<<"now = "<<now<<", f = "<<f[M]<<"\n";
////			assert(vc.size()>=3);
//			int n=int(vc.size());
////			if(b[vc.back()].w==2){
////				cerr<<"id = "<<b[vc[n-2]].id<<", "<<b[vc[n-1]].id<<", 0\n";
////			}
////			else{
////				cerr<<"id = "<<b[vc[n-3]].id<<", "<<b[vc[n-2]].id<<", "<<b[vc[n-1]].id<<"\n";
////			}
////			for(int i=1;i<=N;i++){
////				cerr<<"("<<b[i].a<<", "<<b[i].w<<", "<<b[i].id<<")\n";
////			}
//			int m=M;
//			vector<int> vc1;
//			int lst=0;
//			b[N+1]={0,1,0};
//			for(int i=1;i<=N+1;i++){
//				if(m>=b[i].w){
//					m-=b[i].w;
//					if(b[i].w==1){
//						vc1.pb(b[i].id);
//					}
//				}
//				else if(b[i].w==2&&!lst){
//					lst=b[i].id;
//				}
//			}
//			int s=int(vc1.size());
//			cerr<<vc1[s-2]<<" "<<lst<<" "<<vc1[s-1]<<"\n";
//		}
//	}

	for(int i=1;i<=N;i++){
		b[i*2-1]={a[i],1,i};
		b[i*2]={a[i],2,i};
	}
	sort(b+1,b+2*N+1);
	b[2*N+1]={0,1,0};
	for(int i=1;i<=2*N;i++){
		rev[b[i].id][b[i].w]=i;
	}
	suf[2*N+1]=0;
	for(int i=2*N;i;i--) suf[i]=suf[i+1]+(b[i].w==1);
//	cerr<<"b =\n";
//	for(int i=1;i<=2*N;i++){
//		cerr<<"("<<b[i].a<<", "<<b[i].w<<", "<<b[i].id<<")\n";
//	}


	ll ans=0;

	for(int i=1;i<=2*N;i++){
		if(b[i].w!=1) continue;
		for(int j=0;j<=2*N+1;j++) d1[j]=d2[j]=d3[j]=d4[j]=0;
		for(int p=1;p<i;p++){
			if(b[p].w==1){
				int t=rev[b[p].id][2];
				d1[t+1]++;
				d3[i+1]++,d3[t]--;
			}
		}
		for(int p=i+1;p<=2*N;p++){
			if(b[p].w==1){
				int t=rev[b[p].id][2];
				d2[t+1]++;
				d4[p+1]++,d4[t]--;
			}
		}
		for(int j=1;j<=2*N;j++){
			d1[j]+=d1[j-1];
			d2[j]+=d2[j-1];
			d3[j]+=d3[j-1];
			d4[j]+=d4[j-1];
		}
		for(int j=i+1,k=j;j<=2*N;j++){
			if(b[j].w!=2||b[j].id==b[i].id) continue;
			k=max(j+1,k);
			while(k<=2*N+1&&(b[k].w==2||(ll)b[k].a+b[i].a>=b[j].a)) k++;
			if(k>2*N+1) break;
			int n1=d1[j],n2=d2[j],n3=d3[j],n4=d4[j]+suf[j]-suf[k];
			if(k<=2*N){
				(ans+=C(n1+n3,M-n1-2*n2-2)*S(N-n1-n2-n3-n4-suf[k]+1-3,N-n1-n2-n3-n4-3))%=P;
			}
			(ans+=C(n1+n3,M-n1-2*n2-2)*pw[N-n1-n2-n3-n4-suf[k]-2])%=P;
		}
	}

//	for(int i=1;i<=2*N;i++){
//		if(b[i].w!=1) continue;
//		for(int j=i+1;j<=2*N;j++){
//			if(b[j].w!=2||b[j].id==b[i].id) continue;
//			for(int k=j+1;k<=2*N+1;k++){
//				if(b[k].w!=1||(ll)b[k].a+b[i].a>=b[j].a) continue;
//				int n1=0,n2=0,n3=0,n4=0;
//				bool flag=0;
//				for(int p=1;p<i;p++){
//					if(b[p].w==1){
//						node t={b[p].a,2,b[p].id};
//						if(t<b[j]){
//							n1++;
//						}
//						else if(b[p].id!=b[j].id){
//							n3++;
//						}
//					}
//				}
//				for(int p=i+1;p<j;p++){
//					node t={b[p].a,3-b[p].w,b[p].id};
//					if(b[p].w==1){
//						if(t<b[j]){
//							n2++;
////							flag=1;
////							break;
//						}
//						else if(b[p].id!=b[j].id){
//							n4++;
//						}
//					}
//				}
//				if(flag) continue;
//				for(int p=j+1;p<k;p++){
//					if(b[p].w==1){
//						n4++;
//					}
//				}
//				int tmp=2+(k<=2*N);
////				ll f=C(n1+n3,M-n1-2*n2-2)*pw[N-n1-n2-n3-n4-tmp]%P;
////				if(f){
//////					cerr<<"ijk = "<<i<<", "<<j<<", "<<k<<"\n";
////					cerr<<"id = "<<b[i].id<<", "<<b[j].id<<", "<<b[k].id<<", f = "<<C(n1+n3,M-n1-2*n2-2)*pw[N-n1-n2-n3-n4-tmp]<<"\n";
////					cerr<<"n1 = "<<n1<<", n2 = "<<n2<<", n3 = "<<n3<<", n4 = "<<n4<<"\n";
////				}
//				if(n1+n2+n3+n4+tmp>N){
//					cerr<<N<<" "<<M<<"\n";
//					for(int i=1;i<=N;i++) cerr<<a[i]/2<<" \n"[i==N];
//					exit(0);
//				}
//				assert(n1+n2+n3+n4+tmp<=N);
//				(ans+=C(n1+n3,M-n1-2*n2-2)*pw[N-n1-n2-n3-n4-tmp])%=P; 
//			}
//		}
//	}

	ans=mod(pw[N]+P-ans);
	printf("%lld\n",ans);

//	if(ans==994){
//		cerr<<"nowid = "<<nowid<<"\n";
//		cerr<<N<<" "<<M<<"\n";
//		for(int i=1;i<=N;i++) cerr<<a[i]/2<<" \n"[i==N];
//	}
}

int main(){
//	freopen("sale11.in","r",stdin);
//	freopen("1.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	fac[0]=1;
	for(int i=1;i<maxv;i++) fac[i]=fac[i-1]*i%P;
	inv[maxv-1]=fpow(fac[maxv-1],P-2);
	for(int i=maxv-2;~i;i--) inv[i]=inv[i+1]*(i+1)%P; 

	pw[0]=1;
	for(int i=1;i<maxv;i++) pw[i]=pw[i-1]*2%P;

	int T;
	rd(testid,T);
	while(T--) __main();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 2
314776864 314776864 569094884 254318020 284547442

0 1
5 5
394176817 736436102 354074020 708148040 368218051
*/

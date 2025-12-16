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

template<typename T> inline bool chkmax(T &x,T y){return x<y&&(x=y,1);}
const int maxn=5e4+5,LG=17;
const ll infll=1e18;

int N,Q;
ll a[maxn],s[maxn]; 

struct ask{
	int l,r;
}q[maxn];

ll ans[maxn];

struct seg{
	int l,r;
	ll v;
}b[maxn<<1];
int bn;

ll st[LG][maxn];
inline ll qry(int l,int r){
	if(l>r) return infll;
	int p=__lg(r-l+1);
	return min(st[p][l],st[p][r-(1<<p)+1]);
}

ll t[LG][maxn];

int main(){
//	freopen("query5.in","r",stdin);
//	freopen("1.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	rd(N);
	for(int i=1;i<=N;i++) rd(a[i]);

	for(int i=1;i<=N;i++) s[i]=s[i-1]+a[i];
//	cerr<<"s = ";
//	for(int i=1;i<=N;i++) cerr<<s[i]<<" \n"[i==N];
	for(int i=0;i<=N;i++) st[0][i]=s[i];
	for(int j=1;j<LG;j++){
		for(int i=0;i+(1<<j)-1<=N;i++){
			st[j][i]=min(st[j-1][i],st[j-1][i+(1<<(j-1))]);
		}
	}

//	for(int l=0;l<=N;l++){
//		ll m=infll;
//		for(int r=l;r<=N;r++){
//			m=min(m,s[r]);
//			assert(qry(l,r)==m);
//		}
//	}

	rd(Q);
	for(int i=1;i<=Q;i++) rd(q[i].l,q[i].r);

	for(int qi=1;qi<=Q;qi++){
		int L=q[qi].l,R=q[qi].r;
		memset(ans,0xcf,sizeof ans);
		for(int j=0;j<LG;j++){
			for(int i=0;i<=N;i++){
				t[j][i]=-infll;
			}
		}
		deque<int> q;
		for(int i=L;i<R;i++){
			while(!q.empty()&&s[q.back()]<=s[i]){
				q.pop_back();
			}
			q.pb(i);
		}
		bn=0;
		auto ins=[](int l,int r,ll v){
//			assert(l<=r);
//			cerr<<"ins ["<<l<<", "<<r<<"], v = "<<v<<"\n";
//			b[++bn]={l,v,r};
//			for(int i=l;i<=r;i++){
//				chkmax(ans[i],v);
//			}
			if(l>r) return;
			int p=__lg(r-l+1);
			chkmax(t[p][l],v);
			chkmax(t[p][r-(1<<p)+1],v);
		};
		for(int l=1;l+L-1<=N;l++){
//			cerr<<"l = "<<l<<"\n";
			while(!q.empty()&&q.front()-l+1<L) q.pop_front();
			if(l+R-1<=N){
//				cerr<<"push "<<l+R-1<<"\n";
				while(!q.empty()&&s[q.back()]<=s[l+R-1]){
					int p=q.back();
					q.pop_back();
					int lf=max(1,p-R+1); 
					ins(q.empty()?l+L-1:q.back()+1,p,s[p]-qry(lf-1,l-1));
				}
				q.pb(l+R-1);
			}
//			if(l+R-1==N){
//				int lst=l+L-1;
//				for(auto i:q){
//					int lf=max(1,i-R+1),rt=max(0,i-L+1);
//					assert(i-lf+1>=L&&i-lf+1<=R);
//					assert(i-rt+1>=L&&i-rt+1<=R);
//					ins(lst,i,s[i]-qry(lf-1,rt-1));
//					lst=i+1;
//				}
//			}
			if(!q.empty()){
				ins(l,q.front(),s[q.front()]-s[l-1]);
			}
//			if(l+R-1>=N){
				int lst=l+L-1;
				for(auto i:q){
	//				int lf=max(1,i-R+1),rt=max(0,i-L+1);
					ins(lst,i,s[i]-s[l-1]);
					lst=i+1;
				}
//			}
		}
		for(int j=LG-1;j;j--){
			for(int i=0;i+(1<<j)-1<=N;i++){
				chkmax(t[j-1][i],t[j][i]);
				chkmax(t[j-1][i+(1<<(j-1))],t[j][i]);
			}
		}
//		cerr<<"ans = ";
//		for(int i=1;i<=N;i++) cerr<<ans[i]<<" \n"[i==N];
		ull ANS=0;
		for(int i=1;i<=N;i++){
			ans[i]=t[0][i];
			ull t=ans[i];
			ANS^=t*i;
		}
		printf("%llu\n",ANS);
	}
	return 0;
}


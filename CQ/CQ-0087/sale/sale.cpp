#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define eb emplace_back
typedef pair<int,int> pii;
const int N=5010,mod=998244353;
int n,m,a[N],C[N][N],sr[N],sl[N],p[N],pw[N];
struct node{
	int x,y,id;
}b[N<<1];
inline bool operator>(node x,node y){
	return x.x==y.x?(x.y==y.y?x.id<y.id:x.y>y.y):x.x>y.x;
}
inline int mo(int x){return x<mod?x:x-mod;}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%d",&a[i]);
		b[i]={a[i]*2,a[i],i};
		b[i+n]={a[i],a[i],i};
	}
	if(m==1) return printf("%d\n",pw[n]),void();
	sort(a+1,a+1+n,greater<int>());
	sort(b+1,b+1+n*2,[](node x,node y){return x>y;});
	// for(int i=1;i<=n*2;++i) cout<<b[i].y<<" "<<b[i].id<<"\n";
	// 	puts("bb");
	for(int i=1;i<=n*2;++i) sr[i]=sr[i-1]+(b[i].x==b[i].y);
	sl[n*2+1]=0;
	for(int i=n*2;i;--i) sl[i]=sl[i+1]+(b[i].x!=b[i].y);
	int ans=0;
	for(int i=1,f=0;i<=n*2;++i){
		int c2=0,c1=0;
		if(b[i].x==b[i].y){
			--f;
			int tf=f;
			for(int j=i-1,p=i+1;j;--j){
				if(b[j].x!=b[j].y&&b[i].id!=b[j].id){
					if(b[j].y>b[i].y*2) break;
					while(p<=n*2&&(b[p].x==b[p].y||b[p].y+b[j].y>=2*b[i].y)) ++p;
					b[j].x>>=1;
					c1-=(b[j]>b[i]);
					tf-=!(b[j]>b[i]);
					// cout<<j<<" "<<i<<" "<<tf<<" "<<c1<<" "<<c2<<" "<<p<<"==\n";
					int tm=m-2-sr[i-1]+(b[j]>b[i])-c2,tc=c1+sr[j]+tf;
					if(tm<=tc&&tm>=0) ans=(1ll*pw[sl[p]]*C[tc][tm]+ans)%mod;
					// cout<<tc<<" "<<tm<<" "<<ans<<" C\n";
					c2+=(b[j]>b[i]);
					b[j].x<<=1;
				}
				c1+=(b[j].x==b[j].y);
			}
		}
		else ++f;
	}
	printf("%d\n",mo(pw[n]+mod-ans));
}
/*
If it's wrong, why it's right
If it's right, why it's wrong
:(
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<N;++i){
		C[i][0]=1;
		for(int j=1;j<=i;++j) C[i][j]=mo(C[i-1][j]+C[i-1][j-1]);
	}
	pw[0]=1;
	for(int i=1;i<N;++i) pw[i]=mo(pw[i-1]<<1);
	int T;
	scanf("%*d%d",&T);
	while(T--) solve();
	return 0;
}
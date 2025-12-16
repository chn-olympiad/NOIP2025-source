#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e3+10,V=5e3;
const int mod=998244353;
int ID,T;
int n,m;
int pw[N],C[N][N];
int a[N];
int g[N];
int ans;

inline void Add(int &x,int y) {
	x+=y;
	if(x>=mod) x-=mod;
}

inline void Del(int &x,int y) {
	x-=y;
	if(x<0) x+=mod;
}

bool cmp(int x,int y) { return x>y ; }

void Init(){
	pw[0]=1;
	for(int i=1;i<=V;i++) pw[i]=pw[i-1]*2%mod;
	C[0][0]=1;
	for(int i=1;i<=V;i++){
		C[i][0]=1;
		for(int j=1;j<=V;j++){
			C[i][j]=C[i-1][j-1]+C[i-1][j];
			if(C[i][j]>=mod) C[i][j]-=mod;
		}
	}
}

void Solve(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+1+n,cmp);
	for(int p=1;p<=n;p++){
		int pos=0,sum=0;
		for(int i=1;i<=n;i++){
			if(a[i]>=a[p]/2+1) pos=i;
		}
		int num=pos+1;
		g[pos+1]=0;
		for(int i=pos+1;i<=n;i++) Add(g[pos+1],pw[n-i]); 
		for(int i=pos;i;i--){
			g[i]=g[i+1];
			while(num<=n && a[i]+a[num]>=a[p]){
				Del(g[i],pw[n-num]);
				num++;
			}
		}
		for(int i=1;i<p;i++){
			int val=m-1-1-2*(p-i-1);
			if(val>=i-1 && val-(i-1)<=i-1) Add(sum,C[i-1][val-(i-1)]*g[i]%mod);
		}
		for(int i=p+1;i<=pos;i++){
			int val=m-1-1+(i-p-1);
			if(val>=i-1-1){
				int qwq=val-(i-1-1);
				if(qwq<=i-1-1){
					Add(sum,C[i-1-1][qwq]*g[i]%mod);
					if(a[i]<a[p]) Add(sum,C[i-1-1][qwq]);	
				}
			}
		}
		//cerr<<p<<" "<<sum<<endl;
		Add(ans,sum);
	}
	ans=mod-ans;
	Add(ans,pw[n]);
	printf("%lld\n",ans);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&ID,&T);
	Init();
	while(T--) Solve();	
	return 0;
}

#include<bits/stdc++.h> 
#define int long long 
#define x first 
#define y second 
#define il inline 
#define eb emplace_back 
#define debug() puts("-----") 
using namespace std; 
typedef pair<int,int> pii; 
il int read(){ 
	int x=0,f=1; char ch=getchar(); 
	while(ch<'0'||ch>'9'){ if(ch=='-') f=-1; ch=getchar(); } 	
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar(); 
	return x*f; 
} 
const int N=5010; 
const int mod=998244353;  
int n,m; 
pii a[N]; 
il int qmi(int x,int k){ 
	int res=1; 
	while(k){ 
		if(k&1) res=res*x%mod; 
		x=x*x%mod; k>>=1; 
	} return res; 
} 
struct Node{ 
	double p; 
	int id,x,w; 
	il bool operator<(const Node &Z)const{
		if(p!=Z.p) return p>Z.p; 
		if(x!=Z.x) return x>Z.x; 
		return id<Z.id; 
	}
}t[N]; 
int f[1<<N]; 
il void sol1(){ 
	int ans=qmi(2,n); 
	for(int s=0;s<(1<<n);s++){ 
		for(int i=1;i<=n;i++){ 
			int w=(s>>(i-1)&1)+1; 
			t[i]={1.0*a[i].x/w,i,a[i].x,w}; 
		} sort(t+1,t+n+1); 
		for(int i=0;i<=m;i++) f[i]=0; 
		for(int i=1;i<=n;i++){ 
			for(int j=m;j>=t[i].w;j--) f[j]=max(f[j],f[j-t[i].w]+t[i].x); 
		} 
		int sum=0,tot=0; 
		for(int i=1;i<=n;i++){ 
			int w=t[i].w; 
			if(sum+w>m) continue; 
			sum+=w,tot+=t[i].x; 
		} if(max(f[m],f[m-1])>tot) ans--; 
	} printf("%lld\n",ans); 
} 
il bool cmp(int i,int j){ 
	if(a[i].x>a[j].x) return true; 
	if(a[i].x==a[j].x) return a[i].y<a[j].y; 
} 
il void solve(){ 
	n=read(),m=read(); 
	for(int i=1;i<=n;i++) a[i].x=read(),a[i].y=i; 
	if(m==1){ 
		printf("%lld\n",qmi(2,n)); 
		return ; 
	} if(n<=10){ sol1(); return ; } 
	sort(a+1,a+n+1); 
	if(m==2){ 
		int ans=qmi(2,n); 
		for(int j=n-1;j>=0;j--){ 
			if(2*a[j].x<=a[n].x) break; 
			int p=0; 
			for(int k=1;k<=j;k++){ 
				if(a[j].x+a[k].x>=a[n].x) break; 
				p=k; 
			} ans=(ans-qmi(2,p)+mod)%mod; 
		} cout<<ans<<endl; return ; 
	} int ans=qmi(2,n); printf("%lld\n",ans); 
} 
signed main(){ 
//	if(system("fc ans.txt sale2.ans")) puts("WA"); 
//	else puts("AC"); return 0; 
	freopen("sale.in","r",stdin); 
	freopen("sale.out","w",stdout); 
	int c=read(),T=read(); 
	while(T--) solve(); 
	return 0; 	
} /*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

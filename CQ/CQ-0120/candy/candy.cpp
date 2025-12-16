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
const int N=1e5+10; 
const int INF=1e18; 
int n,m; 
pii a[N]; 
il void sol1(){ 
	int Min=INF,p=INF;  
	for(int i=1;i<=n;i++) p=min(p,a[i].x),Min=min(Min,a[i].x+a[i].y); 
	int ans=m/Min; ans*=2; ans+=(m%Min)/p; printf("%lld\n",ans); 
} 
signed main(){ 
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	n=read(),m=read(); bool flg=true; 
	for(int i=1;i<=n;i++){ 
		a[i].x=read(),a[i].y=read(); 
		if(a[i].x<a[i].y) flg=false; 
	} //if(flg){ sol1(); return 0; } 
	sort(a+1,a+n+1); int ans=0,t=m,Min=INF; 
	for(int i=1;i<=n;i++) Min=min(Min,a[i].x+a[i].y); 
	for(int i=1;i<=n;i++) if(t>=a[i].x) t-=a[i].x,ans=max(ans,i+(t/Min)*2);  
	int res=m/Min; res*=2,m%=Min; 
	for(int i=1;i<=n;i++) if(m>=a[i].x) res++,m-=a[i].x; 
	printf("%lld\n",max(ans,res)); 
	return 0; 
} 

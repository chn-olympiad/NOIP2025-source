#include<bits/stdc++.h>
#define ll long long
#define eb emplace_back
#define mk make_pair
#define N 100009
#define int long long
using namespace std;
inline char nc(){static char buf[1<<20],*p=buf,*q=buf;return p==q&&(q=(p=buf)+fread(buf,1,1<<20,stdin),p==q)?EOF:*p++;}
inline ll rd(){bool f=0;char ch=nc();ll res=0;while(ch<'0'||ch>'9')f|=(ch=='-'),ch=nc();while(ch>='0'&&ch<='9')res=res*10+ch-'0',ch=nc();return f?-res:res;}
int n,x[N],y[N],p[N];ll m;
inline bool cmp(int u,int v){return x[u]<x[v];}
#undef int
int main(){
	#define int long long
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy1.in","r",stdin);
	n=rd(),m=rd();int mm=m;
	for(int i=1;i<=n;i++)x[i]=rd(),y[i]=rd();
	ll ans=0;ll mn=1;for(int i=2;i<=n;i++)if(x[i]+y[i]<x[mn]+y[mn])mn=i;
	for(int i=1;i<=n;i++)p[i]=i;
	sort(p+1,p+n+1,cmp);
	for(int i=0,res=0;i<=n;i++,res+=x[p[i]])if(res<=m)ans=max(ans,i+((m-res)/(x[mn]+y[mn]))*2);
	printf("%lld\n",ans);
	return 0;
}

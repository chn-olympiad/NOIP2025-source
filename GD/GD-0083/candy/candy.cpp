#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define MP make_pair
#define int long long
#define rep(i,j,k) for(int i=j;i<=k;i++)
#define per(i,j,k) for(int i=j;i>=k;i--)
#define eb emplace
#define ep emplace
#define FIO(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout)
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
bool Mbe;

template<typename T>void chkmin(T&x,T y){if(y<x)x=y;}
template<typename T>void chkmax(T&x,T y){if(x<y)x=y;}
//char buf[1<<20],*p1,*p2;
//#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin)),p1==p2)?0:*p1++;
int read(){
	int s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')f^=(c=='-'),c=getchar();
	while(c>='0'&&c<='9')s=s*10+c-'0',c=getchar();
	return f?s:-s;
}
const int N=100005;
int n,m,a[N],b[N],id[N];

bool Med;
signed main(){
	FIO(candy);
	fprintf(stderr,"%.3lfMb\n",(&Mbe-&Med)/1024./1024.);
	n=read(),m=read();
	rep(i,1,n)a[i]=read(),b[i]=read();
	iota(id+1,id+n+1,1);
	sort(id+1,id+n+1,[](int x,int y){return a[x]<a[y];});
	int mn=4e18;
	rep(i,1,n)chkmin(mn,a[i]+b[i]);
	int ans=m/mn*2;
	rep(i,1,n){
		m-=a[id[i]];
		if(m<0)break;
		chkmax(ans,i+m/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}

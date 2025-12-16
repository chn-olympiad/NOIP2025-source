#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
inline int read() {
	int s=0,x=1;char ch=getchar();
	while(ch<'0'||ch>'9') x=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*x; 
}
int n,m,pos,ans,mon,prex[N];
struct node{
	int x,y,z;
}a[N],b[N];
inline bool cmp(node p,node q) {return p.z==q.z?p.x>q.x:p.z<q.z;}
inline bool cnp(node p,node q) {return p.x==q.x?p.y<q.y:p.x<q.x;}
inline void calc(int nw) {
	if(prex[nw]>m) return ;
	int cnt=nw,cst=prex[nw];
	cnt+=(m-cst)/a[1].z*2;ans=max(ans,cnt);
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;++i) {
		a[i].x=read(),a[i].y=read(),a[i].z=a[i].x+a[i].y;
		b[i]=a[i];
	}
	sort(a+1,a+n+1,cmp);sort(b+1,b+n+1,cnp);
	for(int i=1;i<=n;++i) prex[i]=prex[i-1]+b[i].x;
	for(int i=0;i<=n;++i) calc(i);
	cout<<ans<<'\n';
	return 0;
}

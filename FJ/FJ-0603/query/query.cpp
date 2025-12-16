#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int Siz=1<<18;char buf[Siz],*p1=buf,*p2=buf;
#define getchar() p1==p2&&(p2=(p1=buf)+fread(buf,1,Siz,stdin),p1==p2)?EOF:*p1++
int read(){
	int a=0,f=1;char ch=getchar();
	while((ch<'0'||ch>'9')&&ch!='-') ch=getchar();
	if(ch=='-') f=-1,ch=getchar();
	while(ch>='0'&&ch<='9') a=a*10+ch-'0',ch=getchar();
	return a*f;
}
const int N=1e5+10;
int n,m,a[N],p[N],ans[N];
signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	n=read();for(int i=1;i<=n;i++) a[i]=read(),p[i]=p[i-1]+a[i];
//	for(int i=1;i<=n;i++) printf("%lld ",a[i]);printf("\n");
	m=read();while(m--){
		int L=read(),R=read();for(int i=1;i<=n;i++) ans[i]=LLONG_MIN;
		for(int i=1;i<=n;i++) for(int j=i+L-1;j<=n&&j<=i+R-1;j++)
			for(int k=i;k<=j;k++) ans[k]=max(ans[k],p[j]-p[i-1]);
//		for(int i=1;i<=n;i++) printf("%lld ",ans[i]);
		ull res=0;for(int i=1;i<=n;i++){
			ull k=ans[i],j=i;res=res^(j*k);
		}
		printf("%llu\n",res);
	}return 0;
}

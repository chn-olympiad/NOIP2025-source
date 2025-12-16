#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Siz=1<<18;char buf[Siz],*p1=buf,*p2=buf;
#define getchar() p1==p2&&(p2=(p1=buf)+fread(buf,1,Siz,stdin),p1==p2)?EOF:*p1++
int read(){
	int a=0;char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9') a=a*10+ch-'0',ch=getchar();
	return a;
}
const int N=1e5+10;
int n,m,x[N],y[N],mn=LLONG_MAX,a[N],ans;
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	n=read(),m=read();for(int i=1;i<=n;i++) x[i]=a[i]=read(),y[i]=read(),mn=min(mn,x[i]+y[i]);
	sort(a+1,a+n+1);ans=m/mn*2;
	for(int i=1,s=0;i<=n;i++){
		if(a[i]+a[i-1]>mn) break;s+=a[i];ans=max(ans,i+(m-s)/mn*2);
	}return printf("%lld\n",ans),0;
}

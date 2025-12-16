#include<cstdio>
#include<cctype>
#include<cstring>
#include<algorithm>
#define ri register int
#define ci const int
#define ll long long
#define ull unsigned long long
#define lll __int128
using namespace std;
int read(){
	ri ch,f=0,res=0;
	do{
		ch=getchar();
		if(ch=='-') f=1;
	}while(!isdigit(ch));
	do{
		res=(res<<1)+(res<<3)+(ch&15);
		ch=getchar();
	}while(isdigit(ch));
	return f?-res:res;
}
ci N=5e4+5;
int n,q;
long long a[N],pre[N];
ull qans(ll a){
	lll res=a;
	if(res<0) res+=(lll)1<<64;
	return (ull)res;
}
ull ans;
ll val[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ri i=1;i<=n;++i){
		a[i]=read();
		pre[i]=a[i]+pre[i-1];
	}
	int l,r,L,R,len;
	long long sum;
	while(q--){
		L=read(),R=read();
		ans=sum=0;
		for(ri i=1;i<=n;++i) val[i]=-1e18;
		for(ri i=1;i<=L;++i){
			sum+=a[i];
			for(ri j=i;j<=i+L-1;++j) val[j]=max(val[j],sum);
		}
		for(ri i=L+1;i<=n;++i){
			sum=sum+a[i]-a[i-L];
			for(ri j=i;j<=i+L-1;++j) val[j]=max(val[j],sum);
		}
		for(ri i=1;i<=n;++i){
			ans^=qans(val[i]);
		}
		printf("%ull\n",ans);
	}
	return 0;
}
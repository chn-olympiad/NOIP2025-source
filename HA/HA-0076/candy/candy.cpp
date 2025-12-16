#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<algorithm>
#define N 100005
#define int long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rf(i,r,l) for(int i=r;i>=l;i--)
using namespace std;
int n,m,a[N],maxn=2e9,ans;
int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
int read(){
	int sum=0;bool f=0;char c=getchar();
	for(;c<48||c>57;c=getchar())if(c==45)f=1;
	for(;c>=48&&c<=57;c=getchar())sum=sum*10+(c&15);
	return f?-sum:sum;
}
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	n=read();m=read();
	fo(i,1,n)a[i]=read(),maxn=min(maxn,a[i]+read());
	sort(a+1,a+n+1);
	fo(i,2,n)a[i]+=a[i-1];
	ans=m/maxn*2;
	fo(i,1,n)
		ans=max(ans,i+(m-a[i])/maxn*2);
	printf("%lld",ans);
	return 0;
}

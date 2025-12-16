#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<algorithm>
#define N 50005
#define int long long
#define ul unsigned long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rf(i,r,l) for(int i=r;i>=l;i--)
using namespace std;
int t[20],rt[N],n,m,q,a[N],f[N][20],L,R;const int inf=1e18;
int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
int gs(int x)
{
	int ans=0;
	while(x>>=1)ans++;
	return ans;
}
int qu(int l,int r)
{
	if(r<1)return 0;
	l=max(l,1);
	int k=rt[r-l+1];
	return min(f[l][k],f[r-t[k]+1][k]);
}
int read(){
	int sum=0;bool f=0;char c=getchar();
	for(;c<48||c>57;c=getchar())if(c==45)f=1;
	for(;c>=48&&c<=57;c=getchar())sum=sum*10+(c&15);
	return f?-sum:sum;
}
signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	t[0]=1;fo(i,1,19)t[i]=t[i-1]<<1;
	fo(i,0,N-1)rt[i]=gs(i);
	n=read();m=rt[n];fo(i,1,n)a[i]=a[i-1]+read(),f[i][0]=a[i];
	fo(i,1,n)printf("%lld ",a[i]);printf("\n");
	fo(k,1,m)
		fo(i,1,n)
			if(i+t[k-1]>n)f[i][k]=f[i][k-1];
			else f[i][k]=min(f[i][k-1],f[i+t[k-1]][k-1]);
	q=read();
	while(q--)
	{
		ul anss=0;
		L=read();R=read();
		fo(i,1,n)
		{
			int ans=-inf;
			fo(j,i,i+R-1)
			{
				int x=j-R,y=j-L;
				x=max(x,0);y=min(y,i-1);
				if(x>y||j-y>R||j-y<L)continue;
				ans=max(ans,a[i]-qu(x,y));
			}
			anss^=(ul)i*ans;
		}
		printf("%llu",anss);
		if(q)printf("\n");
	}
	return 0;
}

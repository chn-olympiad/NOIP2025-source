#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<algorithm>
#define N 8005
#define int long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rf(i,r,l) for(int i=r;i>=l;i--)
using namespace std;
int T,n,m,f[N],a[N],ans;bool b[N][N];
int max(int x,int y){return x>y?x:y;}
void solve(int s)
{
	if(s>n)
	{
		int sum=0;
		fo(i,1,n)fo(j,0,n+1)b[i][j]=0;
		fo(i,1,n)
		{
			int x=i;
			while(x)
			{
				b[x][a[i]]=1;
				x=f[x];
			}
		}
		fo(i,1,n)
			fo(j,0,n+1)
				if(!b[i][j])
				{
					sum+=j;
					break;
				}
		ans=max(ans,sum);
		return;
	}
	fo(i,0,n)a[s]=i,solve(s+1);
}
int read(){
	int sum=0;bool f=0;char c=getchar();
	for(;c<48||c>57;c=getchar())if(c==45)f=1;
	for(;c>=48&&c<=57;c=getchar())sum=sum*10+(c&15);
	return f?-sum:sum;
}
signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		n=read();m=read();ans=0;
		fo(i,2,n)f[i]=read();
		solve(1);
		printf("%lld",ans);
		if(T)printf("\n");
	}
	return 0;
}

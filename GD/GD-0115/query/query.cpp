#include<cstdio>
#include<queue>
#include<cmath>
using namespace std;
#define LL long long
#define ull unsigned long long
const int N=5e4+10,M=1025,M1=512,M2=3e3+10,inf=1e9+7;
int n,q,a[N],L[N],R[N],w[N],dy[N],tot1;
LL f[M1][N],s[N];
int g[M2][M2];
ull ans[M];
LL ff[N][20];
int stack[N],top,h;
LL sk[N];
int bz[N];
int qy(int l,int r)
{
	int sum=__lg(r-l+1);
	return max(ff[l][sum],ff[r-(1<<sum)+1][sum]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
    scanf("%d",&q);
    for(int i=1;i<=q;i++)
	{
		scanf("%d%d",&L[i],&R[i]);
		bz[L[i]]++,bz[R[i]+1]--;
	}
	if(n>=3000)
	{
		for(int i=1;i<=n;i++) bz[i]+=bz[i-1]; 
	    for(int len=1;len<=n;len++)
	    {
	    	if(!bz[len]) continue;
	    	w[++tot1]=len,dy[len]=tot1;
	        while(top) stack[top--]=0;
	        h=1;
	        for(int j=1;j<=n;j++)
	        {
	            if(j+len-1<=n)
	            {
	                while(top>=h&&s[j+len-1]-s[j-1]>sk[top])
						stack[top]=0,sk[top]=0,top--;
	                stack[++top]=j,sk[top]=s[j+len-1]-s[j-1];
	            }
	            while(h<=top&&stack[h]+len-1<j) ++h;
	            f[tot1][j]=sk[h];
	        }
	    }
	    for(int i=1;i<=n;i++)
	    {
	    	for(int j=1;j<=tot1;j++) ff[j][0]=f[j][i];
	    	for(int j=1;j<20;j++)
	    	{
	    		for(int k=1;k<=tot1-(1<<j)+1;k++) ff[k][j]=max(ff[k][j-1],ff[k+(1<<(j-1))][j-1]);
			}
	        for(int k=1;k<=q;k++) ans[k]^=1ull*i*qy(dy[L[k]],dy[R[k]]);
	    }
	    for(int k=1;k<=q;k++)
	    {
	        printf("%llu\n",ans[k]);
	    }
	}
	else
	{
		for(int i=1;i<=n;i++) bz[i]+=bz[i-1]; 
	    for(int len=1;len<=n;len++)
	    {
	    	if(!bz[len]) continue;
	    	w[++tot1]=len,dy[len]=tot1;
	        while(top) stack[top--]=0;
	        h=1;
	        for(int j=1;j<=n;j++)
	        {
	            if(j+len-1<=n)
	            {
	                while(top>=h&&s[j+len-1]-s[j-1]>sk[top])
						stack[top]=0,sk[top]=0,top--;
	                stack[++top]=j,sk[top]=s[j+len-1]-s[j-1];
	            }
	            while(h<=top&&stack[h]+len-1<j) ++h;
	            g[tot1][j]=sk[h];
	        }
	    }
	    for(int i=1;i<=n;i++)
	    {
	    	for(int j=1;j<=tot1;j++) ff[j][0]=g[j][i];
	    	for(int j=1;j<20;j++)
	    	{
	    		for(int k=1;k<=tot1-(1<<j)+1;k++) ff[k][j]=max(ff[k][j-1],ff[k+(1<<(j-1))][j-1]);
			}
	        for(int k=1;k<=q;k++) ans[k]^=1ull*i*qy(dy[L[k]],dy[R[k]]);
	    }
	    for(int k=1;k<=q;k++)
	    {
	        printf("%llu\n",ans[k]);
	    }
	}
}

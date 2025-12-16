#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int n,m,c,t;
int w[N];
long long f[N],a[N];
long long ff[N][N];
int res;
struct candy{
	int ai;
	int wi;
	long long aw;
	int im;
	inline friend bool operator < (candy x,candy y){
		if(x.aw!=y.aw) return x.aw>y.aw;
		if(x.ai!=y.ai) return x.ai>y.ai;
		return x.im<y.im;
	}
}ca[N];
void dfs(int x){
	if(x==n+1){
//		for(int i=1;i<=n;i++){
//			printf("%d ",w[i]);
//		}
		int ww=m;
//		printf("%d ",n);
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			f[i]=0;
			ca[i].ai=a[i];
			ca[i].wi=w[i];
			if(w[i]==1) ca[i].aw=a[i]*2;
			else ca[i].aw=a[i];
			ca[i].im=i;
		}
		sort(ca+1,ca+n+1);
		long long sum=0;
		for(int i=1;i<=n;i++){
			if(ww<ca[i].wi) continue;
			ww-=ca[i].wi;
			sum+=ca[i].ai;
//			printf("%d %d ",w[i],ca[i].wi);
		}
		for(int i=1;i<=n;i++){
//			printf("%d %d\n",w[i],m);
			for(int j=m;j>=w[i];j--){
			
				f[j]=max(f[j],f[j-w[i]]+a[i]);
//				printf("%lld ",f[j]);
			}
		}
//		printf("%lld %lld\n",f[m],sum);
		if(f[m]==sum){
			res++;
		} 
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    if(0<=c&&c<=6){
    	while(t--){
    		res=0;
    	    scanf("%d%d",&n,&m);
    	    for(int i=1;i<=n;i++){
    	        scanf("%d",&a[i]);
	        }dfs(1);
	        printf("%d\n",res);
	    } 
	}if(c==18){
		while(t--){
			scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++){
    	        scanf("%d",&a[i]);
	        }
		    int ans=0;
		    ff[1][1]=1;
		    ff[1][0]=1;
		    for(int i=2;i<=n;i++){
			    for(int j=0;j<=i;j++){
				    ff[i][j]=ff[i-1][j]+ff[i-1][j-1];
				    if(i==n&&j>=min(n,m)) ans+=ff[i][j];
			    }
		    }printf("%d",ans);
		}
		
	}
    
return 0;
}


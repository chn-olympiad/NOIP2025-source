#include <cstdio>
#include <algorithm>
#define M 998244353
using namespace std;
int q[8005];
long long ans=0;
struct candy{
	int id,yuan;
}a[50005];
bool cmp(candy a,candy b){
	if(a.yuan==b.yuan){
		return a.id<b.id;
	}
	return a.yuan>b.yuan;
}
int qpow(int k){
	int ans=1,l=2;
	while(k>0){
		if(k&1) ans=(ans*l)%M;
		l=l*l;
		k>>=1;
	}
	return ans;
}
void dfs(int k,int n,float last,float yu){
	if(k>n){
		ans=(ans+1)%M;
		return;
	}
	if(yu<a[k].yuan*1.0){
		ans=(ans+q[n-k+1])%M;
	}
	float x=a[k].yuan*0.5;
	float y=a[k].yuan*1.0;
	if(y<=last){
		dfs(k+1,n,y,yu);
		dfs(k+1,n,x,yu);
	}else if(x<=last){
		dfs(k+1,n,x,yu);
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=8000;i++){
		q[i]=qpow(i);	
	}
	while(t--){
		int n,m;
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].yuan);
			a[i].id=i;
		}
		sort(a+1,a+n+1,cmp);
		if(c<=5){
			dfs(1,n,1000000001.0,m*1.0);
			printf("%lld\n",ans);
		}
	}
	return 0;
}

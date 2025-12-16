#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10,INF=2e9+4;
int n,a[MAXN],b[MAXN],minn=INF,id,flg;
long long m,ans,sum;
struct node{
	int zhi,w;
}fw[MAXN];
int cmp(node x,node y){
	return x.zhi<y.zhi;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&b[i]);
		if(minn==a[i]+b[i]&&a[i]>a[id]) id=i;
		else if(minn>a[i]+b[i]) minn=a[i]+b[i],id=i;
	}
	for(int i=1;i<=n;i++) fw[i]={a[i],i};
	sort(fw+1,fw+1+n,cmp),ans=m/minn*2;
	for(int i=1;i<=n;i++){
		if(fw[i].w==id) flg=1;
		sum+=fw[i].zhi;
		if(sum>m||fw[i].zhi>=minn) break;
		long long g=i+(m-sum)/minn*2;
		if(flg) g=max(g,i-1+(m-sum+a[id])/minn*2);
		else if(m>=sum+a[id]) g=max(g,i+1+(m-sum-a[id])/minn*2);
		ans=max(ans,g);
	}
	printf("%lld",ans);
	return 0;
} 

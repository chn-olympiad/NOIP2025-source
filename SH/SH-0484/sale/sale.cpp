#include<bits/stdc++.h>
using namespace std;
struct node{
	int b,a,p;
}k[5005];
int c,t,n,m,a[5005],p[5005],now,num,f[10005],ans;
bool cmp(node x,node y){
	if(x.b!=y.b){
		return x.b>y.b;
	}
	return x.a>y.a;
}
void dfs(int step){
	if(step>n){
		now=m;
		num=0;
		for(int i=1;i<=n;i++){
			k[i]={a[i]*(3-p[i]),a[i],p[i]};
		}
		sort(k+1,k+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(now>=k[i].p){
				now-=k[i].p;
				num+=k[i].a;
			}
		}
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=k[i].p;j--){
				f[j]=max(f[j],f[j-k[i].p]+k[i].a);
			}
		}
		if(num==f[m]){
			ans++;
		}
		return;
	}
	p[step]=1;
	dfs(step+1);
	p[step]=2;
	dfs(step+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}

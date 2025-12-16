#include<bits/stdc++.h>
using namespace std;
int n,t,c;long long m,sum,ans;
struct sale{
	long long y,w;double x;
	int num;
}a[5005],used[5005];
long long use1=0,use2=0,money=m,maxx=0;bool p[5005]={ };
int w[5005];
int dfs(int f);
int dfs2(int j);
bool cmp(sale a1,sale a2){
	if(a1.x==a2.x){
		if(a1.y==a2.y){
			return a1.num<a2.num;
		}
		return a1.y>a2.y;
	}
	return a1.x>a2.x;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));memset(used,0,sizeof(used));
		sum=0;ans=0;
		scanf("%d %lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].y);
			a[i].num=i;sum+=a[i].y;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
int dfs(int f){
	if(f>n){
		use1=0,money=m,maxx=0;
		int cnt=0;
		for(int i=1;i<=n;i++){
			used[i]=a[i];
			used[i].x=(1.0*used[i].y)/(1.0*used[i].w);
		}
		sort(used+1,used+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(money>=used[i].w){
				money-=used[i].w;use1+=used[i].y;
			}
		}
		dfs2(1);
		if(maxx<=use1){
			ans++;
		}
	}
	else{
		a[f].w=1;
		dfs(f+1);
		a[f].w=2;
		dfs(f+1);
	}
	return 0;
}
int dfs2(int j){
	if(j==n+1){
		use2=0;money=m;
		for(int i=1;i<=n;i++){
			if(p[i] and money>=used[i].w){
				use2+=used[i].y;money-=used[i].w;
			}
		}
		maxx=max(use2,maxx);
		return 0;
	}
	p[j]=false;
	dfs2(j+1);
	p[j]=true;
	dfs2(j+1);
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
int n,minn=1e9+5;
long long m,ans;
bool fA=1,fB=1;
struct node{
	int x,y;
}a[100005];
bool cmp(node a,node b){
	if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
void dfs(int i,long long m,long long res){
	if(i>n){
		ans=max(ans,res);
		return ;
	}
	for(int j=0;j<=m/(a[i].x+a[i].y);j++){
		res+=2*j,m-=(a[i].x+a[i].y)*j;
		dfs(i+1,m,res);
		if(m>=a[i].x){
			res++,m-=a[i].x;
			dfs(i+1,m,res);
			res--,m+=a[i].x;
		}
		res-=2*j,m+=(a[i].x+a[i].y)*j;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y) fA=0;
		if(a[i].x<a[i].y) fB=0;
		minn=min(minn,a[i].x);
	}
	if(n<=1){
		ans=m/(a[1].x+a[1].y)*2+(m%(a[1].x+a[1].y)>a[1].x ? 1:0);
		printf("%lld",ans);
	}
	else if(fA){
		printf("%lld",m/minn);
	}
	else if(fB){
		sort(a+1,a+1+n,cmp);
		ans=m/(a[1].x+a[1].y)*2+(m%(a[1].x+a[1].y)>=minn ? 1:0);
		printf("%lld",ans);
	}
	else{
		dfs(1,m,0);
		printf("%lld",ans);
	}
	return 0;
} 

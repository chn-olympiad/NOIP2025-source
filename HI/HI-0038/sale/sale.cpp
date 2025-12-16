#include<bits/stdc++.h>
using namespace std;
const int MAXN=5010;
int c,t,ans;
int n,m,A[MAXN];
int w[MAXN];
struct candy{
	int id;
	double xx;
}F[MAXN];
bool cmp(candy x,candy y){
	if(x.xx<y.xx) return 0;
	else if(x.xx==y.xx){
		if(A[x.id]>A[y.id]) return 0;
		else if(A[x.id]==A[y.id]){
			if(x.id<y.id) return 0;
		}
	}
}
int anss[MAXN];
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) printf("%d ",w[i]);
		printf(":\n");
		sort(F+1,F+1+n,cmp);
		for(int i=1;i<=n;i++){
			printf("%d %.6lf\n",F[i].id,F[i].xx);
		}
		int num=0,M=m;
		for(int i=1;i<=n;i++){
			if(w[F[i].id]<M){
				M-=w[F[i].id];
				num++;
			}
		}
		printf("%d\n",num);
		anss[num]++;
		return;
	}
	w[x]=1;
	F[x].id=x;
	F[x].xx=(double)A[x]/(double)w[x];
	dfs(x+1);
	w[x]=2;
	F[x].id=x;
	F[x].xx=(double)A[x]/(double)w[x];	
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	 
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&A[i]);
		if(n<=10){
			for(int i=1;i<=n;i++) anss[i]=0;
			dfs(1);
			for(int i=n;i>=1;i--){
				if(anss[i]!=0){
					ans=anss[i];
					break;
				}
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/

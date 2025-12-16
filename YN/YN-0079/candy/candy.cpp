#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+100,M=1e3+100;
struct node{
	int x,y;
}a[N];
int f[M][10005];
int n;
ll m;
ll sum(int x,int t){
	if(x%2==0) return(0.5*x*(a[t].x+a[t].y));
	else return(0.5*(x-1)*(a[t].x+a[t].y)+a[t].x);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	bool flag=true;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y) flag=false;
	}
	if(flag){
		int minx=100000001;
		for(int i=1;i<=n;i++){
			minx=min(minx,a[i].x);
		}
		ll ans=m/minx;
		printf("%lld",ans);
	}
	else{
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				f[i][j]=f[i-1][j];
				for(int k=1;;k++){
					ll tmp=sum(k,i);
					if(tmp>j) break;
					f[i][j]=max(f[i][j],f[i-1][j-tmp]+k);
				}
			}
		}
		printf("%d",f[n][m]);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

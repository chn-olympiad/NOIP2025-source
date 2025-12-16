#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,m,d[N];
struct price{
	int x,y;
}p[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&p[i].x,&p[i].y);
	}
	for(int i=1;i<=n;i++){
		for(int j=p[i].x+p[i].y;j<=m;j++){
			d[j]=max(d[j],d[j-p[i].x-p[i].y]+2);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=p[i].x;j--){
			d[j]=max(d[j-p[i].x]+1,d[j]);
		}
	}
	printf("%d",d[m]);
	return 0;
}
//w_i=x_i+y_i num=maxn v=2
//w_i=x_i num=1 v=1

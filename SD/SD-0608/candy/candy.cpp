#include<cstdio>
#include<algorithm>
using namespace std;
int n;
int mcost=0x7fffffff;
long long m,cost=0;
const int MAXN=1e5+5;
int cnt=0;
struct candy{
	int x,y;
	int cost;
	bool operator < (const candy &m)const {
		return this->x <m.x ;
	}
}c[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&c[i].x,&c[i].y );
		c[i].cost =c[i].x+c[i].y;
		mcost=min(mcost,c[i].cost);
	}
	sort(c+1,c+n+1);
	int i=1;
	int xcandy=0x7fffffff;
	while(c[i].x*2<mcost){
		if(cost+c[i].x <=m){
			cost+=(long long)c[i].x;
			cnt++;
			xcandy=min(xcandy,c[i].y );
		}
		else break;
		i++;
	}
	for(int j=i;j<=i;j++){
		xcandy=min(xcandy,c[j].x );
	}
	long long rest=m-cost;
	if(rest>=mcost){
		cnt+=2*(rest/(long long)mcost);
		rest%=(long long)mcost;
	}
	if(rest>=xcandy) cnt++;
	printf("%d",cnt);
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct candy{
	long long x,y,sum;
}c[N];
long long n,m,sheng,ans,summin=LONG_LONG_MAX,num;
bool cmp(candy a,candy b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].x,&c[i].y);
		c[i].sum=c[i].x+c[i].y;
		summin=min(c[i].sum,summin);
	}
	ans=(m/summin)*2;
	sheng=m%summin;
	sort(c+1,c+1+n,cmp);
	long long i=1;
	bool check=false;
	while(sheng){
		if(!check) num=c[i].x;
		else num=c[i].y;
		if(sheng-num<0){
			printf("%lld",ans);
			return 0;
		}
		sheng-=num;
		if(c[i].y>c[i+1].x){
			i++;
		}
		else {
			check=!check;
		}
		ans++;
	}
	printf("%lld",ans);
	return 0;
}

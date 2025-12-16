#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
inline long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-f;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
struct candy{
	long long x,y;
}c[N];
bool cmp1(candy x,candy y){
	if(x.x+x.y!=y.x+y.y)return x.x+x.y<y.x+y.y;
	return x.x<y.x;
}
bool cmp2(candy x,candy y){
	return x.x<y.x;
}
long long buy(long long m){
	return m/(c[1].x+c[1].y)*2+((int)m%(c[1].x+c[1].y)>=c[1].x);
}
long long n,m;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		int x=read(),y=read();
		c[i]={x,y};
	}
	sort(c+1,c+n+1,cmp1);
	sort(c+2,c+n+1,cmp2);
	long long sum=0;
	long long ans=buy(m);
	for(int i=2;i<=n&&c[i].x<=c[1].x+c[1].y;i++){
		sum+=c[i].x;
		ans=max(ans,i-1+buy(m-sum));
	}
	printf("%lld",ans);
	return 0;
}

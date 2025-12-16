#include<iostream> 
#include<cstdio>
#include<cstring>  
#include<string>  
#include<cmath>
#include<algorithm>    
#include<stack>  
#include<queue>  
#define LL long long
using namespace std;
const int N=1e5+10;
struct node{
	LL x;
	LL y;
}a[N];
bool cmp1(node a,node b){
	if(a.x+a.y<b.x+b.y)return 1;
	if(a.x+a.y>b.x+b.y)return 0;
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
LL n,tmp,tmpx;
bool flag;
LL m,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp1);
	flag=(a[1].x<a[1].y);
	tmp=a[1].x+a[1].y;tmpx=a[1].x;
	ans+=m/tmp*2;
	m-=m/tmp*tmp;
	sort(a+1,a+n+1,cmp2);
	int pos=1;
	while(pos<=n){
		if(a[pos].x+a[pos+1].x<=tmp)m+=tmp,m-=(a[pos].x+a[pos+1].x),pos+=2;
		else break;
	}
	ans+=m/tmp*2;
	m-=m/tmp*tmp;
	if(m+a[pos-1].x>=tmp)m+=(a[pos-1].x-tmp),ans++;
	for(int i=pos;i<=n;i++)if(m>=a[i].x)ans++,m-=a[i].x;
	printf("%lld",ans);
	return 0;
}

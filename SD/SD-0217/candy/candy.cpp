#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
int n,m,ans;
struct node{
	int x,y,id;
}a[100100];
int cmp1(node x,node y){
	return x.x+x.y<y.x+y.y;
}
int cmp2(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp1);
	ans=m/(a[1].x+a[1].y)*2;
	m=m%(a[1].x+a[1].y);
	int x=a[1].x,y=a[1].y,id=a[1].id,flag=0,now=ans;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			now++;
		}
		else if(m+y>=a[i].x&&id!=a[i].id&&!flag){
			m=m+y-a[i].x;
			flag^=1;
		}
		else if(m+x>=a[i].x&&flag){
			m=m+x-a[i].x;
			flag^=1;
		}
		else if(m+x+y>=a[i].x){
			m=m+x+y-a[i].x;
			now--;
		}
		ans=max(ans,now);
	}
	printf("%lld",ans);
	return 0;
}
/*你说的对,但是我常常追忆过去,后面忘了awa*/ 

#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define inf 2000000000
void r(long long&x){
	x=0;char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
}
struct tang{
	long long x,y,id;
}a[N];
bool cmp(const tang l,const tang r){//only 1
	return l.x<r.x;
}
long long n;
long long m;
long long ans=0,lstval=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	r(n),r(m);//x+y,  x-y;
	long long mvp=inf,diff=1000000000,piv=0;
	for(int i=1;i<=n;++i){
		r(a[i].x),r(a[i].y);a[i].id=i;
		if((a[i].x+a[i].y)<mvp){
			mvp=a[i].x+a[i].y;
			diff=a[i].x-a[i].y;piv=i;
		}else if(((a[i].x+a[i].y)==mvp)
		&&(a[i].x-a[i].y)>diff){
			diff=a[i].x-a[i].y;piv=i;
		}
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;++i){
		if(piv==a[i].id)continue;
		if((a[i].x<<1)<mvp){
			if(m>=a[i].x){
				m-=a[i].x;++ans;lstval=a[i].x;
			}else{
				printf("%lld\n",ans);return 0;
			}
		}else if(((a[i].x<<1)==mvp)
		&&((a[i].x<<1)<(mvp+diff))){//mvpx>mvpy,x_i<mvpx>=avg
			if(m>=a[i].x){
				m-=a[i].x;++ans;
			}else{
				printf("%lld\n",ans);return 0;
			}
		}else if((m<((mvp+diff)>>1))&&(m>=a[i].x)){
			printf("%lld\n",ans+1);return 0;
		}
	}
	while(m>=mvp){
		m-=mvp;++ans;++ans; 
	}
	if(m>=((mvp+diff)>>1))m-=((mvp+diff)>>1),++ans;
	if(lstval+m>=mvp)++ans;
	printf("%lld\n",ans);
	return 0;
} 
/*
!noip@Nov29,2025:dream
*/

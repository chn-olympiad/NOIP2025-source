#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,M,s,z,w,t,mn=LONG_LONG_MAX;
bool bz[100005];
struct node{int x,y,id;}a[100005];
int mpc(node x,node y){return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y),a[i].id=i;
		if(mn>a[i].x+a[i].y) mn=a[i].x+a[i].y,w=i,t=a[i].y;
	}
	sort(a+1,a+1+n,mpc);
	for(int i=1;i<=n;i++){
		if(a[i].id==w) continue;
		if(double(a[i].x)<double(mn/2)&&m>=a[i].x) m-=a[i].x,s++,bz[i]=1;
		else break;
	}
	s+=(m/mn)*2,m%=mn,M=m+t,z=s-1;
	for(int i=1;i<=n;i++){
		if(bz[i]) continue;
		if(m>=a[i].x) m-=a[i].x,s++;
		else break;
	}
	for(int i=1;i<=n;i++){
		if(bz[i]||a[i].id==w) continue;
		if(M>=a[i].x) M-=a[i].x,z++;
		else break;
	}
	printf("%lld",max(s,z));
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/

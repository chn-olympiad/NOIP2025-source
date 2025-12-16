#include<bits/stdc++.h>
using namespace std;
struct node{
	long long x,y,su;
}cd[110000];
long long n,m,minn=0x3f3f3f3f3f3f3f3f,cnt,ans,ansx,id;
bool cmp(node a,node b){
	if(a.x==b.x){
		if(a.x==b.x) return a.y<b.y;
		return a.su<b.su;
	}
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&cd[i].x,&cd[i].y);
		cd[i].su=cd[i].x+cd[i].y;
		if(cd[i].su<minn){
			minn=cd[i].su;
			id=i;
		}
	}
	sort(cd+1,cd+1+n,cmp);
	long long k=m/minn,sheng=m%minn;
	for(int i=1;i<=n;i++){
		sheng-=cd[i].x;
		if(sheng<0) break;
		cnt++;
	}
	k*=2;
	ans=k+cnt;
	cnt=0;
	k=0;
	long long ftx=m;
	int f=0;
	for(int i=1;i<=n;i++){
		if(cd[i].x>cd[i].su) break;
		if(i==id) f=1;
		ftx-=cd[i].x;
		cnt++;
		k=(ftx/minn)*2;
		if(f==1)k--;
		ansx=max(ansx,k+cnt);
	}
	ans=max(ans,ansx);
	printf("%lld",ans);
	return 0;
}


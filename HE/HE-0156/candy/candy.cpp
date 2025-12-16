#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;ll m,ans,r,minp=(1ll<<31);
struct Candy{
	int x,y,p;
}cd[100005];
bool cmp(Candy a,Candy b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&cd[i].x,&cd[i].y);
		cd[i].p=cd[i].x+cd[i].y;
		minp=min(minp,(ll)cd[i].p);
	}
	ans=m/minp*2;r=m-m/minp*minp;
	sort(cd+1,cd+n+1,cmp);
	int k=0;ll price;
	for(;price<=r;k++){
		price+=cd[k+1].x;
	}
	ans=ans+k-1;
	printf("%d",ans);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

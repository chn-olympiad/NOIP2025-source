#include<bits/stdc++.h>
using namespace std;
struct tang{
	int x,y;
}t[100005];
int n;
long long m,mn,ans,qz[100005];
bool flag;
bool cmp1(tang a,tang b){
	if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
	else return a.x<b.x;
}
bool cmp2(tang a,tang b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	flag=1;mn=INT_MAX;
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&t[i].x,&t[i].y);
		if(t[i].x!=t[i].y) flag=0;
		mn=min(mn,0ll+t[i].x+t[i].y);
	}
	if(flag){
		sort(t+1,t+n+1,cmp1);
		printf("%lld",m/(1ll*t[1].x));
	}
	else{
		if(mn>m){
			sort(t+1,t+n+1,cmp2);
			for(int i=1;i<=n;i++){
				if(m<t[i].x) break;
				ans++;
				m-=t[i].x;
			}
			printf("%lld",ans);
		}
		else{
			sort(t+1,t+n+1,cmp2);
			for(int i=1;i<=n;i++) qz[i]=qz[i-1]+(long long)t[i].x;
			sort(t+1,t+n+1,cmp1);
			ans=0;
			for(int y=0;y<=n;y++){
				if(m<qz[y]) break;
				ans=max(ans,y+(m-qz[y])/(0ll+t[1].x+t[1].y)*2);
			}
			printf("%lld",ans);
		}
	}
	return 0;
}

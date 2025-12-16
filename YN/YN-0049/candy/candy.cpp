#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5,M=1e6+5;
int n;
ll m,ans,dp[M][2];
bool check[N];
struct prize{
	int x,y;
}a[N];
bool cmp(prize A,prize B){
	if(A.x==B.x){
		return A.y<B.y;
	}
	return A.x<B.x;
}
void search(ll sum,ll num){
	if(sum>m){
		return;
	}
	ans=max(ans,num);
	for(int i=1;i<=n;i++){
		if(check[i]==0){
			check[i]=1;
			search(sum+a[i].x,num+1);
			check[i]=0;
		}else{
			check[i]=0;
			search(sum+a[i].y,num+1);
			check[i]=1;
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	bool flag=true;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		if(flag==true&&a[i].x!=a[i].y){
			flag=false;
		}
	}
	sort(a+1,a+1+n,cmp);
	if(flag==true){
		ll ans=m/(1ll*a[1].x);
		printf("%lld",ans);
		return 0;
	}
	search(0,0);
	printf("%lld",ans);
	return 0;
}

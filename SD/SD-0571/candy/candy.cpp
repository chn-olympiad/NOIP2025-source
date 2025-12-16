#include<bits/stdc++.h> 
#define int long long
using namespace std;
int n,m,ans;
const int N=1e5+10;
struct item{
	int x,y;
	bool bo=false;
}t[N];
void dfs(int i,int sum,int num){
	if(i>n){
		if(num>ans)ans=num;
		return;
	}
	dfs(i+1,sum,num);
	if(t[i].bo && sum+t[i].y>m){
		ans=max(ans,num);
		return;
	}
	if(!t[i].bo && sum+t[i].x>m){
		ans=max(ans,num);
		return;
	}
	if(t[i].bo){
		t[i].bo=false;
		if(sum+t[i].y<=m)dfs(i,sum+t[i].y,num+1);
		t[i].bo=true;
	}
	else {
		t[i].bo=true;
		if(sum+t[i].x<=m)dfs(i,sum+t[i].x,num+1);
		t[i].bo=false;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&t[i].x,&t[i].y);
	dfs(1,0,0);
	printf("%lld",ans);
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
long long n,m;
int waste,ans;
struct kind{
	long long x,y;
};
bool cmp(kind c,kind d){
	return c.x<d.x;
}
kind candy[100010];
void dfs(int a,int b,int remain,int mem){
//	cout<<a<<" "<<b<<" "<<remain<<endl;	
	if(a>n||remain<candy[a].x&&a<=n){
		ans=max(ans,b);
	//	cout<<"答案"<<ans<<" "<<"已购买"<<b<<endl; 
		return;
	}	
//	cout<<"最大购买数"<<mem<<endl; 
	for(int i=1;i<=mem;i++){
	//	cout<<a<<" "<<b<<" "<<remain<<" "<<i<<endl;
		waste=i/2*(candy[a].x+candy[a].y)+i%2*candy[a].x;
		int s;
		if(a+1<=n) s=2*((remain-waste)/(candy[a+1].x+candy[a+1].y))+((remain-waste)%(candy[a+1].x+candy[a+1].y)>=candy[a+1].x);
		else s=0;
		dfs(a+1,b+i,remain-waste,s);
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    int u=0;
    for(int i=1;i<=n;i++){
    	scanf("%lld%lld",&candy[i].x,&candy[i].y);
    	if(candy[i].x==candy[i].y) u++;
	}
	if(u==n){
		sort(candy+1,candy+1+n,cmp);
		cout<<m/candy[1].x;
	}else{
		ans=0;
		int r=candy[1].x+candy[1].y;
		int l=m%r;
		int p=m/r; 
		int o=2*p+(l>=candy[1].x);
	//	cout<<m<<" "<<candy[1].x<<" "<<candy[1].y<<" "<<r<<" "<<l<<" "<<p<<endl;
	//	cout<<o<<" ";
		dfs(1,0,m,o);
		cout<<ans;
	}
	return 0;
}

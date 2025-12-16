#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e3+10;
int a[N];
struct node{
	int od,nw,id,v;
	bool operator < (node &p) {
		if(nw==p.nw){
			if(od==p.od)return id<p.id;
			return od>p.od;
		}
		return nw>p.nw;
	}
};
struct node b[N];
int dp[N];
int ans=0;
int n,m;
void solve1(int x,int m,int val){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			if(val&(1<<(i-1)))b[i].nw=a[i]>>1;
			else b[i].nw=a[i];
			b[i].od=a[i];
			b[i].id=i;
			b[i].v=((val&(1<<(i-1)))!=0)<<1;
		}
		sort(b+1,b+1+n);
		int res1=0;
		int sum1=m;
		for(int i=1;i<=n;i++){
			if(sum1<b[i].v)continue;
			res1+=b[i].od;
			sum1-=b[i].v;
		}
		int res2=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].v;j--){
				dp[j]=max(dp[j],dp[j-b[i].v]+b[i].od);
				res2=max(res2,dp[j]);
			}
		}
		if(res1==res2)ans++;
		return;
	}
	solve1(x+1,m,val<<1|1);
	solve1(x+1,m,val<<1);
}
void f(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=10){
		solve1(1,m,0);
		cout<<ans;
		return ;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		f();
	}
}


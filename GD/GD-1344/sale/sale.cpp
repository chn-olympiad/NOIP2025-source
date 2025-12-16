#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,m;
int p[5005];
int a[5005];
int mod=998244353;
/*struct str{
	int xjb,yj,bh;
}candy[5005];
int p(int x){
	int ans=1;
	for(int i=1;i<=x;i++){
		ans*=2;
	}
	return ans;
}
bool cmp(str x,str y){
	if(x.xjb==y.xjb){
		if(x.yj==y.yj){
			return x.bh<y.bh;
		}
		return x.yj>y.yj;
	}
	return x.xjb>y.xjb;
}
int solve_true(int x){
	for(int i=1;i<=n;i++){
		if(x&(1<<(i-1))){
			candy[i].xjb=a[i]/2;
			candy[i].yj=a[i];
			candy[i].bh=i;
		}
		else{
			candy[i].xjb=a[i];
			candy[i].yj=a[i];
			candy[i].bh=i;
		}
	}
	sort(candy+1,candy+n+1,cmp);
	for(int i=1;i<=n;i++){
		cout<<candy[i].xjb<<" "<<candy[i].yj<<" "<<candy[i].bh<<"\n";
	}
	cout<<"\n";
	return 0;
}
int solve_false(int x){
	for(int i=1;i<=n;i++){
		if(x&(1<<(i-1))){
			candy[i].xjb=a[i]/2;
			candy[i].yj=a[i];
			candy[i].bh=i;
		}
		else{
			candy[i].xjb=a[i];
			candy[i].yj=a[i];
			candy[i].bh=i;
		}
	}
	sort(candy+1,candy+n+1,cmp);
	for(int i=1;i<=n;i++){
		cout<<candy[i].xjb<<" "<<candy[i].yj<<" "<<candy[i].bh<<"\n";
	}
	cout<<"\n";
	return 0;
}*/
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	p[0]=1;
	for(int i=1;i<=5000;i++){
		p[i]=p[i-1]*2;
		p[i]%=mod;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			//a[i]*=2;
		}
		cout<<p[n]<<"\n";
		/*if(n<=10){
			int maxn=0,cnt=0;
			for(int i=0;i<=p(n);i++){
				if(solve_true(i)==solve_false(i)){
					cnt++;
				}
			}
		}*/
	}
}

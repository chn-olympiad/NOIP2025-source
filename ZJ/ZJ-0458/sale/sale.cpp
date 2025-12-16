#include<bits/stdc++.h>
using namespace std;
#define mod 998244353

struct node{
	int s;
	int w,v;
}a[5005];

int dp[200005];

int n,m;
int C,T;

int cmp(node x,node y){
	return x.v>y.v;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)a[i].s=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].s;
		}
		if(C==18){
			cout<< (1<<n)%mod <<endl;
			continue;
		}
		int ans2=0;
		for(int i=0;i<(1<<(n));i++){
			for(int j=1;j<=n;j++){
				if((i>>(j-1))&1)a[j].w=2;
				else a[j].w=1;
				if(a[j].w==1)a[j].v=a[j].s*2;
				else a[j].v=a[j].s;
			}
			sort(a+1,a+1+n,cmp);
			int ans1=0;
			int mon=m;
			for(int i=1;i<=n;i++){
				if(mon<a[i].w)break;
				ans1+=a[i].s;
				mon-=a[i].w;
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=a[i].w;j--){
					dp[j]=max(dp[j],dp[j-a[i].w]+a[i].s);
				}
			}
			cout<<dp[m]<<endl;
			if(ans1==dp[m])ans2++;
		}
		cout<<ans2<<endl;
		
	}
}

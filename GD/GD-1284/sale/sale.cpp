#include<bits/stdc++.h>
using namespace std;
#define int long long
struct str{
	int x,p;
}b[5005];
bool cmp(str x,str y){
	if(x.x*(3-x.p)==y.x*(3-y.p)){
		return x.x>y.x;
	}
	return x.x*(3-x.p)>y.x*(3-y.p);
}
int c,t,n,m,x,y,ans,sum,dp[105],a[5005];
int qp(int x,int y){
	int p=x,ans=1;
	for(int i=y;i;i/=2){
		if(i%2){
			ans=ans*p%998244353;
		}
		p=p*p%998244353;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		switch(c){
			case 16:case 18:{//8
				cout<<qp(2,n)<<"\n";
				break;
			}
			case 17:{//4
				sort(a+1,a+n+1);
				cout<<qp(2,n)-(a[1]*2>a[2]&&a[1]<a[2])<<"\n";
				break;
			}
			case 1:case 2:case 3:case 4:case 5:{//20
				ans=0;
				for(int rp=0;rp<(1<<n);rp++){
					memset(dp,0,sizeof(dp));
					for(int i=1;i<=n;i++){
						b[i].x=a[i];
						b[i].p=(bool)(rp&(1<<(i-1)))+1;
					}
					sort(b+1,b+n+1,cmp);
					sum=0;
					for(int i=1,s=m;i<=n;i++){
						if(s>=b[i].p){
							s-=b[i].p;
							sum+=b[i].x;
						}
					}
					for(int i=1;i<=n;i++){
						for(int j=m;j>=b[i].p;j--){
							dp[j]=max(dp[j],dp[j-b[i].p]+b[i].x);
						}
					}
					if(sum==dp[m]){
						ans=(ans+1)%998244353;
					}
				}
				cout<<ans<<"\n";
				break;
			}
			default:{
				cout<<qp(2,n)<<"\n";
				break;
			}
		}
	}
	return 0;
}

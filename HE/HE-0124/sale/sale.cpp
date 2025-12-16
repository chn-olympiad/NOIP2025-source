#include<bits/stdc++.h>
using namespace std;
int c,t,a[10010],n,dp[10010],m,d[10010],ans;
struct st{
	double yu,xi,w;
}e[10010];
bool cmp(st a1,st a2){
	if(a1.xi==a2.xi) return a1.yu>a2.yu;
	return a1.xi>a2.xi;
}
void dfs(int dep){
	if(dep>n){
		int ms=m;
		for(int i=1;i<=n;i++){
			e[i].yu=1.0*a[i];
			e[i].xi=1.0*a[i]/d[i];
			e[i].w=1.0*d[i];
		}
		sort(e+1,e+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(ms-e[i].w==0){
				ans++;
				ans%=998244353;
				break;
			}else if(ms-e[i].w==-1){
				int max1=0,max2=0;
				for(int j=i-1;j>=1;j--){
					if(e[j].w==1){
						max1=e[j].yu;
						break;
					}
				}
				for(int j=i+1;j<=n;j++){
					if(e[j].w==1){
						max2=e[j].yu;
						break;
					}
				}
				if(max1+max2>=e[i].yu){
					ans++;
					ans%=998244353;
					break;
				}else{
					return ;
				}
			}else{
				ms-=e[i].w;
			}
		}
		ans++; 
		return ;
	}
	for(int i=1;i<=2;i++){
		d[dep]=i;
		dfs(dep+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool flag=false;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				flag=true;
				break;
			}
		}
		ans=0;
		if(flag==false){
			cout<<pow(2,n)<<endl;
		}else{
			dfs(1);
			cout<<ans<<endl;
		}
	}
}

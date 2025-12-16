#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const long long M=998244353;
long long ans;
int cnt,b[N];
int c,T;
int n,m,a[N]; 
long long qp(long long base,int z){
	if(z==0)return 1;
	if(z==1)return base%M;
	long long tmp=qp(base,z/2);
	if(z%2==0) return tmp*tmp%M;
	return (tmp*tmp%M)%base%M;
}
void ini(){
	cnt=0;
	b[0]=-1;
	return;
}
int  main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		if(c==16||c==18){
			cout<<qp(2,n)<<"\n";//一定可以 
		}
		if(c==17||c==0){
			ans=qp(2,n);
			sort(a+1,a+1+n);
			if(n>=2&&1ll*a[2]<2ll*a[1])ans=(ans+M-1ll)%M;
			cout<<ans<<"\n";
		}
		if(c==7||c==8||c==9||c==14||c==15){
			if(n==1){
				cout<<2<<"\n";continue;
			}
			sort(a+1,a+1+n);
			if(n==2){
				ans=4;
				if(a[2]<2*a[1])ans--;
				cout<<ans<<"\n";
				continue;
			}
			ini();
			ans=qp(2,n);
			
			for(int i=1;i<n;i++){
				if(2ll*a[i]>a[n]){
					ans=(ans+M-1ll)%M;
					b[++cnt]=i;
					if(cnt!=0){
						long long del=lower_bound(b,b+1+cnt,a[n]-a[i])-a;
						//ans-mi(ans,mul(del,n-3))
					}
				}
			}
			if(n>=2&&a[2]/2<a[1])ans=ans+M-1ll;
			cout<<ans<<"\n";	
		}
		if(c>=1&&c<=5){
			//init();
			//dfs(1,1);
		}
	}
	return 0;
} 

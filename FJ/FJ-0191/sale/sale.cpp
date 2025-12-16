#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int a[5005],dp[10005];
struct node{
	int p,pp;
	double x;
	int id;
}b[5005];
bool cmp1(node xx,node y){
	if(xx.x!=y.x)return xx.x>y.x;
	else if(xx.p!=y.p)return xx.p>y.p;
	else return xx.id<y.id;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		long long ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		int mmm=m;
		for(int i=0;i<(1<<n);i++){
			m=mmm;
			for(int j=0;j<n;j++){
				if(i&(1<<j)){
					b[j+1]={a[j+1],2,a[j+1]/2.0,j+1};
				}else{
					b[j+1]={a[j+1],1,a[j+1]/1.0,j+1};
				}
			}
			sort(b+1,b+n+1,cmp1);
			int mm=m,ans1=0,ans2=0;
			for(int j=1;j<=n;j++){
				if(m>=b[j].pp)m-=b[j].pp,ans1+=b[j].p;
				//cout<<b[j].p<<" ";
				//else break;
			}
			memset(dp,0,sizeof(dp));
			for(int k=1;k<=n;k++){
				for(int j=mm;j>=b[k].pp;j--){
					dp[j]=dp[j-b[k].pp]+b[k].p;
					ans2=max(ans2,dp[j]);
				}
			}
			if(ans1==ans2)ans++;
			//cout<<i<<" "<<ans1<<ans2<<"\n";
		}
		cout<<ans<<"\n";
	}
	return 0;
}

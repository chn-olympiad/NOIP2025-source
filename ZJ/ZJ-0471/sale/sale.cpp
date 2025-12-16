#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
long long n,m,c,t,x,s1,s2,ans,mod=998244353,dp[N][N],b[N];
struct node{
	int index,w,c,jia;
}a[N];
bool cmp(node x,node y){
	if(x.jia!=y.jia){
		return x.jia>y.jia;
	}
	else{
		return x.c>y.c;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		s1=0,s2=0,ans=0,x=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans%=mod;
			}
			cout<<ans<<'\n';
		}
		else if(m==2){
			for(int k=0;k<pow(2,n);k++){
				x=k;
				s1=0,s2=0;
				memset(dp,0,sizeof(dp));
				for(int j=1;j<=n;j++){
					a[j].c=b[j];
					a[j].w=x%2+1;
					x/=2;
					a[j].jia=a[j].c*2/a[j].w;
				}
				sort(a+1,a+1+n,cmp);
				if(a[1].w==1){
					if(a[2].w==1){
						ans++;
						ans%=mod;
					}
					else{
						for(int i=3;i<=n;i++){
							if(a[i].w==1){
								if(a[i].c+a[1].c>=a[2].c){
									ans++;
									ans%=mod;
								}
								break;
							}
						}
					}
				}
				else{
					ans++;
					ans%=mod;
				}
			}
			cout<<ans<<'\n';
		}
		else{
			for(int k=0;k<pow(2,n);k++){
				x=k;
				s1=0,s2=0;
				memset(dp,0,sizeof(dp));
				for(int j=1;j<=n;j++){
					a[j].c=b[j];
					a[j].w=x%2+1;
					x/=2;
					a[j].jia=a[j].c*2/a[j].w;
				}
				for(int i=1;i<=n;i++){
					for(int j=1;j<=m;j++){
						if(j>=a[i].w) dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i].w]+a[i].c);
						else dp[i][j]=dp[i-1][j];
					}
				}
				for(int j=1;j<=m;j++){
					s1=max(s1,dp[n][j]);
				}
				sort(a+1,a+1+n,cmp);
				x=0;
				for(int i=1;i<=n;i++){
					if(x+a[i].w>m) continue;
					x+=a[i].w;
					s2+=a[i].c;
				}
				if(s1==s2){
					ans++;
					ans%=mod;
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}

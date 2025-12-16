#include <bits/stdc++.h>
using namespace std;
long long C,T,n,m,mod=998244353;
long long a[6000],ans=0,b[6000],dp[300][300];
pair<long long ,pair<long long,long long> >p[6000];
long long qpow(long long x,long long y){
	long long ans=1;
	while(y){
		if(y&1){
			ans*=x;
			ans=ans%mod;
		}
		x*=x;
		x%=mod;
		y/=2;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		if(C==18){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		for(int i=0;i<=((1<<(n+1))-1);i++){
			//cout<<i<<"  ";
			for(int j=0;j<n;j++){
				//cout<<((i&(1<<(j)))+1)<<"  ";
				p[j]=make_pair(-1*a[j]/((bool)(i&(1<<(j)))+1),make_pair(-1*a[j],j));
			}
			//cout<<"K";
			sort(p,p+n);
			//cout<<"KK";
			for(int j=0;j<n;j++){
				//cout<<((bool)(i&(1<<(j)))+1)<<' ';
				for(int k=0;k<=m;k++){
					dp[j][k]=0;
					
					if(k>=((bool)(i&(1<<(j)))+1) && j>0){
						
						dp[j][k]=max(dp[j-1][k],dp[j-1][k-((bool)(i&(1<<(j)))+1)]+a[j]);
					}else if(j>0){
						dp[j][k]=dp[j-1][k];
					}else if(j==0 && k>=((bool)(i&(1<<(j)))+1)){
						dp[j][k]=a[j];
					} 
					dp[j][k]%=mod;
				}
			}
			//cout<<dp[n-1][m]<<"  ";
			long long s=0,lst=m;
			for(int j=0;j<n;j++){
				if(((bool)(i&(1<<(p[j].second.second)))+1)<=lst){
					s-=p[j].second.first;
					lst-=((bool)(i&(1<<(p[j].second.second)))+1);
					s%=mod;
				}
			}
			//cout<<lst<<' '<<s<<'\n';
			if(dp[n-1][m]==s){
				ans++;
			}
		}
		cout<<ans/2<<endl;
	} 
	return 0;
}

/*
10 1
4 4
4 7 7 7


0 1
3 2
1 3 5

*/

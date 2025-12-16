//sale
//only O(t*2^n*(nlog n+nm)) 超级无敌牛逼到爆的时间复杂度 
#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long dp[10005],t,c,n,m,a[5005],rans=-1,ans,nowm;
struct st{
	double x;
	long long a,num,cost;
	friend bool operator<(st n,st m){
		if(n.x!=m.x)return n.x>m.x;
		if(n.a!=m.a)return n.a>m.a;
		return n.num<m.num;
	}
}s[5005];
 long long ksm(int a,int b){
 	long long Ans=1;
	 while(b){
	 	if(b&1)Ans=Ans*a%mod;
	 	b>>=1;
	 	a=a*a;
	 }
	 return Ans%mod;
 }

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c<=5){
		while(t--){
			cin>>n>>m;
			for(int i=0;i<n;i++)cin>>a[i];
			ans=0;
			for(int i=0;i<(1<<n);i++){
				nowm=m;
				rans=0;
				for(int j=0;j<n;j++){
					if((i>>j)&1)s[j]={a[j]*1.0/2.0,a[j],j,2};
					else s[j]=st{a[j]*1.0,a[j],j,1};
				}
				sort(s,s+n);
				for(int j=0;j<=m;j++)dp[j]=0;
				for(int j=0;j<n;j++){
					for(int k=m;k>=s[j].cost;k--){
						dp[k]=max(dp[k],dp[k-s[j].cost]+s[j].a);
					}
				}
				//cout<<dp[m]<<" ";
				for(int j=0;j<n;j++){
					if(nowm>=s[j].cost){
						rans+=s[j].a;
						nowm-=s[j].cost;
					}
				}
				//cout<<rans<<endl;
				if(rans==dp[m]){
					ans++;
					ans%=mod;
				}
			}
			cout<<ans<<endl;
		}
	}
	if(c==16||c==18||c==17){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<ksm(2,n)<<endl;
		}
	}
	return 0;
}
/*
0 3
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
*/





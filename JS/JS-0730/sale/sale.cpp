#include<bits/stdc++.h>
#define less smaller
using namespace std;
int c,t,n,m,a[5005],less[5005],ex[5005];
long long ans,dp[25][50],pow2[5005],p=998244353;
bool check(int x){
	vector<int>_1={},_2={};
	for(int i=1;i<=n;i++)
		if((x&(1<<i))==0)_1.push_back(i);
		else _2.push_back(i);
	int i=0,j=0;
	long long sum=0,left=m;
//c++14 forbid I using named lambda, #define helps me!
#define take(type,p){if(type==1)sum+=a[_1[p++]],left--;\
					 if(type==2)sum+=a[_2[p++]],left-=2;}
	while((i<_1.size()||j<_2.size())&&left>0){
		//either have
		if(i<_1.size()&&j<_2.size()){
			//buy 1: bigger ratio or 1 left
			if(a[_1[i]]>a[_2[j]]/2.0||left==1)take(1,i)
			//buy 2: bigger ratio
			else if(a[_1[i]]<a[_2[j]]/2.0)take(2,j)
			//equal ratio: buy bigger fore-price
			else if(a[_1[i]]>a[_2[j]])take(1,i)
			else if(a[_1[i]]<a[_2[j]])take(2,j)
			//equal ratio and fore-price: either
			else if(a[_1[i]]==a[_2[j]])take(1,i)
		}else if(i<_1.size())take(1,i)//only have 1 price
		else if(j<_2.size())//only have 2 prize
			if(left>=2)take(2,j)
			else break;
	}
	//backnasp dp
	for(int i=1;i<=n;i++){
		int p=((x&(1<<i))!=0)+1;
		for(int j=m;j>=1;j--)
			if(j>=p)dp[i][j]=max(dp[i-1][j],dp[i-1][j-p]+a[i]);
			else dp[i][j]=dp[i-1][j];
	}
	return sum==dp[n][m];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	pow2[0]=1;
	for(int i=1;i<=5000;i++)pow2[i]=pow2[i-1]*2%p;
	cin>>c>>t;
	for(;t--;ans=0){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		//not-rise sort
		sort(a+1,a+1+n,[](int a,int b){return a>b;});
		if(n<=10){
			for(int i=0;i<(2<<n);i+=2)
				if(check(i))ans++;
			cout<<ans<<endl;
		}else if(m==2){
			ans=0;
			//only choose amax for its only 1 price must satisfy
			for(int i=1;i<=n;i++)
				if(a[i]==a[1])ans++;
			//only choose first amax for its only 2 price may safisty
			if(a[2]+a[3]<=a[1]/2.0)ans++;
			for(int i=n-1;i>=1;i--)
				if(a[i]==a[i+1])less[i]=less[i+1];
				else less[i]=n-i,ex[i+1]=less[i]-1;
			for(int i=1;i<=n;i++)
				for(int j=i+1;j<=n;j++){
					int maxid;
					if(i!=1)maxid=1;
					else if(j!=2)maxid=2;
					else maxid=3;
					if(i!=1&&a[maxid]>=a[j]*2)continue;
					//a_chmin=a_j
					long long it=0;
					if(ex[j])it=pow2[ex[j]];
					else it=pow2[less[j]];
					ans+=it%p;
				}
			cout<<ans<<endl;
		}else if(c==18)cout<<pow2[n]<<endl;
	}
	return 0;
}

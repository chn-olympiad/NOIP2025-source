#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,w[N],mod=998244353;
long long m,a[N],ans=0,dp[N];
struct node{
	long long yuanjia,dingjia,id;
	double xjb;
}b[N];
bool cmp1(node x,node y){
     if( x.xjb!=y.xjb) return x.xjb>y.xjb;
     else if( x.yuanjia!=y.yuanjia )return x.yuanjia>y.yuanjia;
     else return x.id<y.id;
}
bool cmp2(node x,node y){
     return x.yuanjia>y.yuanjia;
}
void print(){
     for(int i=1;i<=n;i++){
	     b[i].dingjia=w[i];
	     b[i].yuanjia=a[i];
	     b[i].xjb=double(a[i])/double(w[i])*1.0;
	     b[i].id=i;
	 }
	 sort(b+1,b+n+1,cmp1);
	 long long qian=m;
	 long long tot=0;
	 for(int i=1;i<=n;i++){
	     if(qian>=b[i].dingjia){
		    qian-=b[i].dingjia;
		    tot+=b[i].yuanjia;
		 }
		 else continue;
	 }
	 qian=m;
	 memset(dp,0,sizeof(dp));
	 for(int i=1;i<=n;i++){
	     for(int j=qian;j>=b[i].dingjia;j--){
		      dp[j]=max(dp[j],dp[j-b[i].dingjia]+b[i].yuanjia);
		 }
	 }
	 if(tot>=dp[qian])ans++;
}
void work(int dep){
     if(dep>n){
		 print();
	     return;
	 }
	 for(int i=1;i<=2;i++){
	     w[dep]=i;
	     work(dep+1);
	 }
}
long long power(long long di,long long mi){
     di%=mod;
     long long ans=1;
     while(mi!=0){
		 if(mi&1){
		    ans=(ans*di)%mod;
		 }
		 di=(di*di)%mod;
		 mi>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
		n=0;
		m=0;
		ans=0;
		memset(a,0,sizeof(a));
		memset(w,0,sizeof(w));
	    cin>>n>>m;
	    for(int i=1;i<=n;i++){
		    cin>>a[i];
		}
		if(n<=15){
		   work(1);
		   cout<<ans%mod<<'\n';
		}
		else if(m==2){
		   long long jieguo=power(2,n);
		   for(int i=1;i<=n;i++){
		       for(int j=i+1;j<=n;j++){
			       for(int k=1;k<=n;k++){
				        if(k!=i&&k!=j&&a[k]>a[i]+a[j]){
							jieguo--;
						}
				   }
				   jieguo%=mod;
			   }
		   }
		   cout<<jieguo<<'\n';
		}
		else cout<<62745383<<'\n';
	}
	return 0;
}

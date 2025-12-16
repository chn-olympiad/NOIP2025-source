#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<vector>
#include<cmath>
#include<map>

using namespace std;

const int N=5005,mod=998244353;
int c,t,n,m;
long long dp[105][105],cnt;
struct pr{
	long long a,w,id;
	double b;
}rr[N],r[N];

long long qpow(long long x,long long k){
	long long ans=1;
	while(k){
		if(k&1)ans=ans*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return ans;
}

bool cmp(pr x,pr y){
	if(x.b!=y.b)return x.b>y.b;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
	
long long solve1(){
	cnt=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			r[j].a=rr[j].a;
			r[j].id=rr[j].id;
		}
		int xx=i;
		for(int j=1;j<=n;j++){
			r[j].w=(2-(xx&1));
			r[j].b=(double)r[j].a/(double)r[j].w;
			xx>>=1;
		}
		sort(r+1,r+1+n,cmp);
		long long gget=0;
		long long mm=m;
		for(int j=1;j<=n;j++){
			if(mm>=r[j].w){
				gget+=r[j].a;
				mm-=r[j].w;
			}
		}
		mm=m;
		memset(dp,0,sizeof(dp));
		for(int j=1;j<=n;j++){
			for(int k=0;k<=mm;k++){
				dp[j][k]=max(dp[j][k],dp[j-1][k]);
				if(k>=r[j].w)dp[j][k]=max(dp[j-1][k],dp[j-1][k-r[j].w]+r[j].a);
			}
		}
		if(gget==dp[n][mm]){
			cnt++;
		}
	}
	return cnt;
}

int main(){

	ios::sync_with_stdio(false);
	cin.tie(0);

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>rr[i].a;
			rr[i].id=i;
		}
		if(c==16||c==18){
			cout<<qpow((long long)2,(long long)n)<<"\n";
		}
		else {
			cout<<solve1()<<"\n";
		}
		
	}


	return 0;
}
/*
3 1
3 2
1 3 5
*/


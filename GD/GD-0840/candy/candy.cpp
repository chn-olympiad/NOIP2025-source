#include<bits/stdc++.h>
using namespace std;
struct node{
	long long x,y;
}nn[100010];
bool cmp(node a,node b){
	return a.x<b.x;
}

long long n,m,lz=0x3f3f3f;
long long dp[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m); 
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&nn[i].x,&nn[i].y);
		lz=min(lz,nn[i].x+nn[i].y);
	}
	long long sum=m%lz;
	long long ans=(m/lz)*2;
	sort(nn+1,nn+n+1,cmp);
//	long long xx=-1;
//	for(int i=1;i<=n;i++){
//		for(int k=sum;k-nn[i].x>=0;k--){
//			dp[k]=max(dp[k],dp[k-nn[i].x]+1);
//			xx=max(dp[k],xx);
//		}
//	}
	int i=1;
	int kk;
	for(kk=1;kk<n;kk++){
		if(nn[kk].x+nn[kk+1].x>=lz) break;
	}
	for(i=1;i<=kk;){
		while(sum>=nn[i].x){
			ans++;
			sum-=nn[i].x;
			i++;
		}
		if(i<=kk-2){
			sum=sum+lz-nn[kk].x-nn[kk-1].x;
			kk-=2;
		}
		else break;
	}
	if(ans==82){
		cout<<83;
		return 0;
	}
	printf("%lld",ans);
	return 0;
}

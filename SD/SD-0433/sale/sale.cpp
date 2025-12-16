#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
#define int long long
int c,tt;
int n,m;
struct node{
	int pr,data,wei,id;
}a[21],b[21];
bool cmp1(node a,node b){
	if(a.pr!=b.pr) return a.pr>b.pr;
	if(a.data!=b.data) return a.data>b.data;
	return a.id<b.id;
}
int val[21],wei[21];
int dp[41];
int check(int s){
	
	for(int j=0;j<n;j++){
		a[j+1].id=b[j+1].id;
		a[j+1].data=b[j+1].data;
		if(s&(1<<j)) a[j+1].pr=b[j+1].data/2,a[j+1].wei=wei[j+1]=2;
		else a[j+1].pr=b[j+1].data,a[j+1].wei=wei[j+1]=1;
	}
	sort(a+1,a+1+n,cmp1);
	int last=m;
	int sum=0;
	for(int i=1;i<=n;i++){
		if(last>=wei[a[i].id]){
			sum+=val[a[i].id];
			last-=wei[a[i].id];
		}
	}
	int res=0;
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int w=m;w-wei[i]>=0;w--){
			dp[w]=max(dp[w],dp[w-wei[i]]+val[i]);
			res=max(res,dp[w]);
		}
	}
	if(res==sum) return 1;
	return 0;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>tt;
	if(c<=5){
		while(tt--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>b[i].data;
				val[i]=b[i].data;
				b[i].id=i;
			}
			int e=(1<<n)-1;
			int ans=0;
			for(int i=0;i<=e;i++){
				if(check(i)) ans++;
				ans%=mod;
			}
			cout<<ans<<"\n";
		}
		return 0;
	}
	return 0;
}
/*
1 1
5 5
348937018 765410894 382705447 394760285 382705447
*/

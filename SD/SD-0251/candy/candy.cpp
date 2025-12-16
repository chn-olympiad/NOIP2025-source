#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=2e5+7;
int a[maxn];
int b[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	int minn=1e18; 
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(b[i]+a[i],minn);
	}
	sort(a+1,a+1+n);
	int sum=0;
	int ans=0;
	a[0]=0;
	for(int i=0;i<=n;i++){
		sum=sum+a[i];
		int ans1=0;
		if(sum<m){
			ans1=i;
			ans1+=(m-sum)/minn*2;
		}
		ans=max(ans,ans1);
	}
	cout<<ans;
	return 0;
}
//longlongrp++



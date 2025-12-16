#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int maxn = 5e5+7;
int a[50005],sum[maxn],ans[maxn];
int mod=pow(2,64);
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int m;
	cin>>m; 
	while(m--){
		for(int i=1;i<=n;i++){
			ans[i]=-1e9;
		}
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int k=l;k<=r;k++){
				for(int j=i+l-1;j<=min(n,i+k-1);j++){
				//	cout<<i+l-1<<" "<<j<<" "<<sum[j]-sum[i+l-1-1]<<endl;
					ans[j]=max(ans[j],sum[j]-sum[i+l-1-1]);	
				}
			}
		}
		int an=0;
		for(int i=1;i<=n;i++){
		//	cout<<ans[i]<<endl;
			an=an^((i*ans[i])%mod);
			an%=mod;
			
		}
		cout<<an<<endl;
		
	}
	return 0;
}
//longlongrp++



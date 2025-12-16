#include<bits/stdc++.h>
using namespace std
#define ll long long
;
bool a;
ll int n,m;
int x[100005],y[100005];//xji you
ll int dp[100005][2];
ll int nv;
bool b;
int main(){
	::std::ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll int i=1;i<=n;i++){
        cin>>x[i]>>y[i];

    }
//    for(int i=1;i<=n;i++)cout<<x[i]<<" ";
//    cout<<'\n';
//    for(int i=1;i<=n;i++)cout<<y[i]<<" ";
//    cout<<'\n';

    bool s=1;
    for(ll int i=1;i<=n;i++){//ncandy
    	s=!s;
    	for(ll int j=1;j<=m;j++)dp[j][s]=dp[j][!s];
    	for(ll int k=1;(k/2)*y[i]+((k+1)/2)*x[i]<=m;k++){
    		nv=(k/2)*y[i]+((k+1)/2)*x[i];//now k*canty's all money
//    		cout<<"i"<<i<<' '<<x[i]<<y[i]<<' '<<"k"<<k<<' '<<"nv"<<nv<<'\n';
    		for(ll int j=nv;j<=m;j++){//value
    			dp[j][s]=max(dp[j][s],dp[j-nv][!s]+k);
    		}
		}
//		for(int j=1;j<=m;j++)cout<<dp[j][s]<<" ";
//		cout<<"\n";
		for(ll int j=1;j<=m;j++)dp[j][!s]=0;
	}
	cout<<dp[m][s];
//	cout<<"\n";
//	cout<<(&b-&a)/1024/1024;
}

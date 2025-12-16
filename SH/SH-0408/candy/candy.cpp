#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
long long n,m;
long long x[N],y[N],minn=1e18;
long long ans=0;
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	ans+=m/minn*2;
	m%=minn;
	sort(x+1,x+1+n);
	long long k=0;
	for(long long i=1;i<=n;i++){
		if(k){
			k=0;
			continue;
		}
		if(x[i]<=m){
			ans++;
			m-=x[i];
		}
		else if(i<n&&x[i]+x[i+1]<minn){
			m+=minn-x[i]-x[i+1]; //被x[i+1]写成x[i-1]硬控半小时 
			k=1;
		}
	}
	cout<<ans<<endl;
	
	return 0;
}
/*
T1 candy
预估分数：100
预估难度：黄
算法：贪心
csp-s T1 Plus 
*/ 

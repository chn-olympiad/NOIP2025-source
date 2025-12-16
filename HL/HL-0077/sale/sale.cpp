#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ULL;
const int N=5e5+5;
const double MN=1e-6;
int c,t,n,m,a[N]
ULL ans,mx;
bool cmp(double x,double y){
	return x>y;
}
void dfs(double x[],int dph){
	if(dph<n){
		dfs(x[],dph+1);
		x[dph]=2.0;
		dfs(x[],dph+1);
	}
	int nw_m=m;
	ULL res=0;
	double w[15];
	for(int i=1;i<=n;i++){
		w[i]=a[i]*1.0/x[i];
	}
	sort(w+1,w+n+1,cmp);
	for(int i=1;i<=n;i++){
		
	}
	for(int i=1;i<=n;i++){
		if(mw_m<x[i]){
			continue;
		}
		
	}
}
int main(){
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
int zg[100001],fi[100001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,x,y,ans=0,m1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		zg[i]=x+y,fi[i]=x;
	}
	sort(zg+1,zg+n+1);
	sort(fi+1,fi+n+1);
	ans=m/zg[1]*2,m1=m%zg[1];
	for(int i=1;i<=n;i++){
		if(fi[i]<=m1)ans++,m1=m1-fi[i];
		if(m1==0||fi[i]>m1)break;
	}
	cout<<ans;
}


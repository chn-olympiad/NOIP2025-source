#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n,m,x[N],y[N],mn=2e9+9,rr,a[N],t,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mn)rr=i,mn=x[i]+y[i];
	}
	for(int i=1;i<=n;++i)if(i!=rr)a[++t]=x[i];
	sort(a+1,a+t+1);int sum=0;
	for(int i=0;i<=t;++i){
		sum+=a[i];
		if(sum>m)break;
		int yu=m-sum,ans2=yu/mn*2;yu%=mn;
		if(yu>=x[rr])++ans2; 
		ans=max(ans,i+ans2);
	}
	cout<<ans;
	return 0;
}
/*
²õÊ±Óê »¯³Éµ­Ä«äÖÈ¾ÄºÉ« 
*/ 

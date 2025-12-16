#include<bits/stdc++.h>
using namespace std;
long long n,c,t,m,M=998244353;
int dp[100100];
struct node{
	int x;
	double sum;
}a[100100];
bool cmp(node a,node b){
	return a.sum<=b.sum;
}
bool cmp1(node a,node b){
	return a.x>=b.x;
}
int mi(int x,int k){
	int res=1;
	while(k){
		if(k%2!=0) res=res*x%M;
		x=x*x%M;
		k/=2;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].sum=a[i].x/2;
		}
		sort(a+1,a+n+1,cmp1);
		int ans=mi(2,n);
		cout<<ans;
	}
	return 0;
}
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<queue>
using namespace std;
#define ll long long
#define MN 5050

int a[MN];
int n,m;
struct nd{
	ll v,c;
}aaa[MN];
ll dp[33];

bool chec(int s){
	for(int i = 0;i<n;i++)aaa[i]={(ll)a[i],(ll)((s>>i)&1)+1ll};
	memset(dp,0,sizeof(dp));
	for(int i = 0;i<n;i++){
		for(int j = m;j>=aaa[i].c;j--){
			dp[j]=max(dp[j-aaa[i].c]+aaa[i].v,dp[j]);
		}
	}
	sort(aaa,aaa+n,[](nd&x,nd&y){
		if(x.v*y.c!=x.c*y.v)return x.v*y.c>x.c*y.v;
		return x.v>y.v;
	});
	ll r1 = 0,mm = m;
	for(int i = 0;i<n;i++){
		if(aaa[i].c<=mm){
			mm-=aaa[i].c;
			r1+=aaa[i].v;
		}
	}
	return r1==dp[m];
}

void main1(){
	cin>>n>>m;
	for(int i = 0;i<n;i++)cin>>a[i];
	int ans = 0;
	for(int i = 0;i<(1<<n);i++){
		ans += chec(i);
	}
	cout<<ans<<'\n';
}



int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		
		main1();
	}
	return 0;
}





#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std ;
int n , m , dp[10005][2] , temp , ans , wh ;
struct node{
	int a , b , sum , i ;
}a[N];
bool cmp1(node a,node b){
	return a.sum==b.sum?a.a<b.a:a.sum<b.sum ;
}
bool cmp2(node a,node b){
	return a.a<b.a ;
}
bool cmp3(node a,node b){
	return a.b<b.b ;
}
bool ant=1 ;
signed main(){
	freopen("candy.in","r",stdin) ;
	freopen("candy.out","w",stdout) ;
	cin >> n >> m ;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].a,&a[i].b) , a[i].sum = a[i].a+a[i].b , ant &= (a[i].a==a[i].b) , a[i].i = i ;
	if(n<=1e3){
		memset(dp,-0x3f,sizeof dp) ;
		dp[0][0] = 0 ; 
		for(int i=1;i<=n;i++)
			for(int j=min(a[i].a,a[i].b);j<=m;j++){
				if(j>=a[i].a) dp[j][0] = max(dp[j][0],1+dp[j-a[i].a][1]) ;
				if(j>=a[i].b) dp[j][1] = max(dp[j][1],1+dp[j-a[i].b][0]) ;
			}
		cout << max(dp[m][0],dp[m][1]) ;
	}else{
		sort(a+1,a+1+n,cmp1) ;
		if(ant){
			cout << m/a[1].sum ;
		}else{
			// ?
			cout << m/a[1].sum+(m%a[1].sum/a[1].a) ;
		}
}	
	return 0 ;
}
/*
3 15
1 7
2 3
3 1

*/

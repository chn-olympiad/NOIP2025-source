#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{int x,y,z;}a[100010];
bool cmp1(node p,node q){return p.x<q.x;}
bool cmp2(node p,node q){return p.z<q.z;}
int n,m,dp[100010];
void work1(){
	for(int i=1;i<=n;i++){
		for(int j=a[i].z;j<=m;j++)
			dp[j]=max(dp[j],dp[j-a[i].z]+2);
		for(int j=m;j>=a[i].x;j--)
			dp[j]=max(dp[j],dp[j-a[i].x]+1);
	}
	cout<<dp[m]<<endl;
}
void work2(){
	sort(a+1,a+n+1,cmp1);
	cout<<m/a[1].x<<endl;
}
void work3(){
	sort(a+1,a+n+1,cmp2);
	int tmp=m/a[1].z;
	m-=tmp*a[1].z;
	int ans=tmp*2;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++)
		if(m>=a[i].x)
			m-=a[i].x,
			ans++;
	cout<<ans<<endl;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag=true;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(a[i].x!=a[i].y)
			flag=false;
	}
	if(m<=10000) work1();
	else if(flag) work2();
	else work3();
	return 0;
}

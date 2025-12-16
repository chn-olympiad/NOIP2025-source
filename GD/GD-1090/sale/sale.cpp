#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
const int mod=998224353;
long long c,T;
long long n,m;
struct wbx{
	long long id,x,bj;
}a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m,m*=2;
		for(int i=1;i<=n;i++)
			cin>>a[i].x,a[i].id=i,a[i].bj=1,a[i+n]={i,a[i].x,2};
		n*=2;
		long long ans=1;
		for(int i=1;i<=n;i++)
			ans*=2,ans%=mod;
		cout<<ans<<endl;
	}
	return 0; 
}  
/*
如果有一个数的定价为 1，那么这个数必选。
如果有一个数的定价为 2，那么：
	如果 
*/

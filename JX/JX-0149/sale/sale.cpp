#include<bits/stdc++.h>
using namespace std;
int n,t;
int m;
long long sum=0;
double a[5005];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<pow(2,n)<<endl;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	scanf("%d%d",&t,&t);
	while(t--){
		solve();
	}
	return 0;
}

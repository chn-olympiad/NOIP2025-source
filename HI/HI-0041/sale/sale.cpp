#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int maxn=5e5+5;
const int mod=998244353;
int c,t;
ll a[maxn];
int math(int a,int b){
	int num=2;
	for(int i=1;i<=b;i++)num*=2;
	return num;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		int ans=math(2,n);
		cout<<ans%mod<<"\n";
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}


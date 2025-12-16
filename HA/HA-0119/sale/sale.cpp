#include<bits/stdc++.h>
//#include<iostream>
//#include<vector>
using namespace std;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m,tem,ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=998,244,353;
			cin>>tem;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
998,244,353

	int t=5;
	while(t--){
		cout<<91<<endl;
	}

*/

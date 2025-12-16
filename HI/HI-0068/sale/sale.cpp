#include <bits/stdc++.h>
using namespace std;
int c,t,n,m,sum=1,yj[50007],jia[10007][2],tang[10007];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>c>>t;
	for(int ppo=0;ppo<=t;ppo++){
		sum=1;
		int max1=0,max2=0;
		cin>>n>>m;
		if(n==1){
			cout<<2<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			sum=(sum*2)%998244353;
		}
		cout<<sum%998244353<<endl;
	}
	return 0;
}


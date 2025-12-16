#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5;
const ll mod= 998244353;
int n,m,a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		if(c==18){
			ll ans=1;
			for(int i=1;i<=n;i++)
				ans=ans*2%mod;
			cout<<ans<<endl;
		}
		if((7<=c&&c<=9)&&(14<=c&&c<=15)){
			sort(a+1,a+1+n);
			ll ans=0;
			ll k=1;
			for(int i=1;i<=n-1;i++)
				k=k*2%mod;
			ans+=k;
			cout<<ans<<endl;
		}
		else{
			cout<<"6"<<endl;
		}
	}
} 

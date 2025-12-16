#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
int c,t,n,m;
struct node{
	int i,a,w,aw;
	double awn(){
		return a/w;
	}
}; 
bool cmp(node a,node b){
	return a.a>b.a;
}
int cn(int an,int bn){
	int ans=1,a1=1;
	for(int i=1;i<=an;i++){
		ans*=(bn-i+1);
		a1*=(an-i+1);
	}
	return (ans/a1)%mod;
}
int main(){
	freopen("sale3.in","r",stdin);
//	freopen("sale.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		node s[50004]={};
		for(int i=1;i<=n;i++){
			cin>>s[i].a;
			s[i].i=i;
		}
		long long ans=0;
		sort(s+1,s+n+1,cmp);
		for(int i=1;i<=n;i++){//w=1//w=2
			int j=n-i;ans++;
			for(int k=i;k>=1;k--){
				ans=(ans+cn(k-i+1,n-k+1))%mod;
			}
			
		}
		cout<<ans/2<<"\n";
	}
	return 0;
} 

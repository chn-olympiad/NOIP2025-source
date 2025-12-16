#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int a[5009],b[10009],c[10009],d[10009];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,m;
		int a[5009]={},b[10009]={},c[10009]={},d[10009]={};
		int maxn=0;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
			b[a[i]]++;
			if(a[i]>maxn) maxn=a[i];
		}
		for(int i=1;i<=maxn;i++){
			c[i]=c[i-1]+b[i];
		}
		int ans=0,ans2=0;
		for(int i=0;i<n;i++){
			ans+=a[i];
		}
		cout<<ans*m/n<<endl;
	}
	return 0;
}

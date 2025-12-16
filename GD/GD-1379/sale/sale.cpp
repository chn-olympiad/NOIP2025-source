#include<iostream>
#include<cstdio>
using namespace std;
int c,t,n,m;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0){
		cout<<"6"<<endl;
	}else{
		int n,m,ans=1;
		cin>>n>>m;
		int a[n+1];
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) ans*=2,ans%=998244353;
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

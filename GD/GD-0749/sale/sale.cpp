#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+25,mod=998244353;
int c,t,n,m,a[N];
ll sum=1,flag;
int main(){
	freopen("r","sale.in",stdin);
	freopen("w","sale.out",stdout);
	cin>>c>>t;
	while(t--){
		sum=1,flag=1,ma=-5237;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(ma<a[i]) ma=a[i];
			if(a[i]!=a[1]) flag=0;
		}
		if(flag){
			for(int i=1;i<=n;i++){
				sum=(sum*2)%mod;
			}
			cout<<sum%mod<<endl;
			continue;
		}
//		if(m==2){
//			sort(a+1,a+n+1);
//			for(int i=1;i<=n;i++){
//				if(a[i]*2>=)
//			} 
//		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

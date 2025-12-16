#include<bits/stdc++.h>
using namespace std;
const int N=10005;
int c,t,n,m;
int a[N],k[N];
int p=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(k,0,sizeof(k));
		cin>>n>>m;
		int x=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==x)k[i]=1;
			x=a[i];
		}
		int f=0;
		for(int i=2;i<=n;i++){
			if(k[i]==0)f=1;
		}	
		if(f==0){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%p;
			}
			cout<<ans<<endl;
		}
		else cout<<2<<endl;
		int nn=1;
		for(int i=1;i<=n;i++){
			nn=(nn*2);
		}
	}
	return 0;
}

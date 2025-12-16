#include <iostream>
#include <math.h>
#define int long long
using namespace std;
int read(){
	int n;
	scanf("%lld",&n);
	return n;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int a[50010]={};
	int n=read();
	for(int i=1;i<=n;i++){
		a[i]=read()+a[i-1];
	}
	int q=read();
	for(int j=1;j<=q;j++){
		int lj=read(),rj=read();
		//cout<<lj<<' '<<rj<<' '<<q<<endl;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long maxi=-999999999999;
			for(int k=lj;k<=rj;k++){
				for(int l=max(i-k+1,(long long) 1);l<=i&&l+k-1<=n;l++){
					maxi=max(maxi,a[l+k-1]-a[l-1]);
				}	
			}
			//cout<<i*maxi<<' ';
			ans^=(unsigned long long) (i*maxi);
		}
		//cout<<endl;
		cout<<ans<<endl;
	}
} 

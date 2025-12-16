#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
int n,q,a[50005],s[50005],L,R,k[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	int x,xx;
	while(q--){
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			k[i]=-1;
		}
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				x=(j-i+1);
				if(x<=R&&x>=L){
					xx=s[j]-s[i-1];
					for(int y=i;y<=j;y++){
						k[y]=max(k[y],xx);
					}
				}
			}
		}
		long long ans=k[1]*1;
		for(int i=2;i<=n;i++){
			ans=(ans)^((i*k[i]));
		}
		cout<<ans<<endl;
	}
	
}

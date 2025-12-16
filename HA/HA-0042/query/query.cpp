#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[1145140],q,l,r;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		int ans=-1145141919;
		for(int j=1;j<=n;j++){
			for(int k=j;k<=n;k++){
				int sum=0;
				if(k-j+1>=l&&k-j+1<=r){
					for(int o=j;o<=k;o++){
						sum+=a[o];
					}
				}
				ans=max(ans,sum);
			}
		}
		int anss=0;
		for(int i=1;i<=n;i++){
			anss^=((ans*i)%(long long)pow(2,64));
		}
		cout<<anss<<endl;
	}
	return 0;
}

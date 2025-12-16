#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n;
int q;
int a[N];
int sum[N];
int k[N];
int main(){
	//buhui 10
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=a[i]+sum[i-1];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=l;j++){
				k[i]=max(k[i],sum[i+j-1]-sum[i-1]);
			}
		}
		int ans=k[1];
		for(int i=2;i<=n;i++) ans=ans|k[i];
		cout<<ans<<endl;
	}
	return 0;
}

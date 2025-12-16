#include<bits/stdc++.h>
using namespace std;
const int N=10000;
typedef long long ll;

int n,q;
int a[N];
int sum[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R,res=0;
		cin>>L>>R;
		for(int k=1;k<=n;k++){
			int ans=0;
			for(int l=L;l<=R;l++){
				for(int i=1;i+l-1<=n&&i<=k&&i+l-1>=k;i++){
					int j=i+l-1;
					ans=max(ans,sum[i]-sum[j-1]);
				}
			}
			res=res^(k*ans);
		}
		cout<<res;
	}
	return 0;
}

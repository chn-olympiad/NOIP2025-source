#include <bits/stdc++.h>
using namespace std;
int n,m,a[60010],c[60010];
long long sum;
unsigned long long ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		c[i]=c[i-1]+a[i];
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		int l,r;
		cin>>l>>r;
		ans=0;
		for(int j=1;j<=n;j++){
			long long sum=-1e9;
			for(int k=l;k<=r;k++){
				for(int st=max(1,j-k+1);st<=j;st++){
					if(st+k-1>n) break;
					//cout<<j<<" "<<st<<" "<<st+k-1<<"\n";
					sum=max(sum,1ll*c[st+k-1]-1ll*c[st-1]);
				}
			}
			//cout<<sum<<" ";
			ans^=(j*sum);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*

*/

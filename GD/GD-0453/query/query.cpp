#include<iostream>
using namespace std;
int n,q;
long long a[50005];
/*
4
2 4 -5 1
3
1 2 3 4 1 4
*/
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		long long l,r;
		cin>>l>>r;
		long long ans=0;
		for(int i=1;i<=n;i++){
			long long maxn=-1e9;
			for(int len=l;len<=r;len++){
				for(int id=i-len+1;id<=min(i,n-len+1);id++){
					long long sum=0;
					for(int j=id;j<=id+len-1;j++){
						sum=sum+a[j];
					}
					maxn=max(maxn,sum);
				}
			}
			ans=ans^(i*maxn);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

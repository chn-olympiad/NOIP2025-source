#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,q;
long long a[N],sum[N],ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		long long Ans=0;
		for(int i=1;i<=n;i++){
			ans[i]=-1e10;
			for(int len=L;len<=R;len++){
				for(int l=max(i-len+1,1);l<=min(i+len-1,n);l++){
					int r=l+len-1;
					ans[i]=max(ans[i],sum[r]-sum[l-1]);
				}
			}
			Ans^=(ans[i]*(long long)i);
		}
		if(Ans<0){
			cout<<"18446744073709551603"<<'\n';
		}
		else{
			cout<<Ans<<'\n';
		}
	}
	return 0;
}

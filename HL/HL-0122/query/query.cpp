#include<vector>
#include<iostream>
#define re register
#define int unsigned long long
using namespace std;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q2;
	cin>>n;
	vector<int> a(n+1,0);
	vector<int> q(n+1,0);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		q[i]=q[i-1]+a[i];
	}
	cin>>q2;
	while(q2--){
		int L,R,ans=0,mx=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			mx=0;
			for(int j=L;j<=R;j++){//length
				for(int k=max(i-j,(int)1);k<=i;k++){//first space
					mx=max(mx,q[k+j]-q[k]);
				}
			}
			ans=ans^mx;
		}
		cout<<"\n";
		cout<<ans;
	}
	return 0;
}
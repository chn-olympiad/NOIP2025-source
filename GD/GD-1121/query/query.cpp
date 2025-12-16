#include<bits/stdc++.h>
#define int long long
//#define fi first
//#define se second
using namespace std;
int a[50004],b[50004];
int mx[3005];
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=b[i-1]+a[i],mx[i]=-1e18;
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		for(int i=1;i<=n-l+1;i++){
			for(int j=l;j<=r&&i+j-1<=n;j++){
				int s=b[i+j-1]-b[i-1];
				for(int k=i;k<=i+j-1;k++){
					mx[k]=max(mx[k],s);
				}
			}
		}
		unsigned int s=0;
		for(int i=1;i<=n;i++){
			s^=(i*mx[i]);
		}
		cout<<s<<"\n";
	}
	return 0;
}

//5pts 

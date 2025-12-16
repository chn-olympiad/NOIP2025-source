#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4;
int n;
int a[N+7],s[N+7];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		int res=0;
		for(int i=1;i<=n;i++){
			int m=-1e12;
			for(int j=l;j<=r;j++){
				for(int k=max(1ll,i-j+1);k<=i;k++){
					if(k+j-1>n)break;
					m=max(m,s[k+j-1]-s[k-1]);
				}
			}
			res^=m;
		}
		cout<<res<<'\n';
	}
	return 0;
}

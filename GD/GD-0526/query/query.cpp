#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5+10;
const int INF = 0x3f3f3f3f3f3f3f3f;
int n,q;
int a[maxn];


signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	for(int L,R;q;q--){
		cin>>L>>R;
		unsigned long long ans =0;
		int sum = 0;
		for(int i = 1;i<=n;i++){
			sum = -INF;
			for(int len = L;len<=R;len++){
				for(int j = i;j<=min(n,i+len-1);j++){
					//cout<<i<<" "<<a[j]-a[max(j-len+1,1ll)-1]<<endl;
					if(j-len+1>=1)sum = max(sum,a[j]-a[j-len]);
				}
			}
		//	cout<<i<<":"<<sum<<endl;
			ans^=(unsigned long long)sum*i;
		}cout<<ans<<'\n';
	}
	
}

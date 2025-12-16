#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5;
int n,q,l,r;
ll a[N],sum[N];
unsigned long long ans;
ll ret;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=a[i]+sum[i-1];
	}
//	cerr<<sum[2]<<endl;
	cin>>q;
	while(q--){
		ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			ret=-1e9;
			for(int j=max(1,i-r+1);j<=i;j++)
				for(int k=i;k<=n;k++){
					if(k-j+1<l||k-j+1>r) continue;
					ret=max(ret,sum[k]-sum[j-1]); 
				//	cerr<<k<<" "<<j<<" "<<sum[k]-sum[j-1]<<endl;
				}
			//cerr<<i<<" "<<ret<<endl;
			ans^=(ret<0?(unsigned long long)(-1ll)+i*ret+1:i*ret);
		}
		cout<<ans<<endl;		
	}
	return 0;
}

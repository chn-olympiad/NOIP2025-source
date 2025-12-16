#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+10;
int n,q,a[N];
ll cnr[N],f[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	cnr[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cnr[i]=cnr[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++){
			f[i]=-1e18;
		}
		int l,r;
		cin>>l>>r;
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n;i++){
				for(int j=1;j<=len;j++){
					if((i-j+1)<=0||(i+len-j)>n)continue;
					f[i]=max(f[i],cnr[i+len-j]-cnr[i-j]);
				}
			}
		} 
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll k=f[i]*i;
			ans^=k;
		}
		cout<<ans<<endl;
	}
	return 0;
}

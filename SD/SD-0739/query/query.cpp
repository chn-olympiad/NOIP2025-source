#include<cstdio>
#include<iostream>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=2e5+5,INF=1e9;
ull ans;
int n,a[N],s[N],q,l,r,k;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			k=-INF;
			for(int len=l;len<=r;len++){
				for(int lft=max(1ll,i-len+1);lft<=i;lft++){
					int rit=lft+len-1;
					k=max(k,s[rit]-s[lft-1]);
				}
			}
			ull uk=0+k;
			ans=ans^(((ull)i)*uk);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

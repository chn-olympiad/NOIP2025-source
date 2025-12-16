#include <bits/stdc++.h>
using namespace std;
const int maxn=5e4+5;
#define int long long
int n,m,L,R;
int a[maxn];
unsigned int ans;
int ians[maxn];
int hd,tl,q[maxn];
inline int calc(int len,int pos){
	return a[pos+len-1]-a[pos-1];
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],a[i]+=a[i-1];
	cin>>m;
	while(m--){
		cin>>L>>R;
		for(int i=1;i<=n;++i) ians[i]=-1e18;
		for(int len=L;len<=R;++len){
			hd=1,tl=0;
			for(int i=1;i<=n;++i){
				while(hd<=tl&&q[hd]+len-1<i) ++hd;
				if(i+len-1<=n){
					while(hd<=tl&&calc(len,q[tl])<=calc(len,i)) --tl;
					q[++tl]=i;	
				}
				ians[i]=max(calc(len,q[hd]),ians[i]);
			}
		}

		ans=0;
		for(int i=1;i<=n;++i) ans^=(1ull*i*ians[i]);	
		cout<<ans<<'\n';
	}
}
//		ans=0;
//		for(int i=1;i<=n;++i){
//			int res=-1e18;
//			for(int len=L;len<=R;++len){
//				for(int r=max(i,len);r<=min(i+len-1,n);++r){
//					int l=r-len+1;
//					res=max(res,a[r]-a[l-1]);
//				}
//			}
//			ans^=(1ull*i*res);
//		}

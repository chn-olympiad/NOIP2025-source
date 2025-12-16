#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ULL;
const int N=2e5+5;

int n,Q,L,R,a[N],s[N];
int q[N],tt,hh;
int g[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>Q;
	while(Q--){
		cin>>L>>R;
		ULL res=0;
		if(L==R){
			for(int i=1; i<=n+L-1; i++) g[i]=s[min(n,i)]-s[max(0,i-L)];
			hh=0,tt=-1;
			for(int i=L; i<=n+L-1; i++){
				while(hh<=tt&&q[hh]<i-L+1) hh++;
				if(i<=n){
					while(hh<=tt&&g[q[tt]]<=g[i]) tt--;
					q[++tt]=i;
				}
				res^=(ULL)(i-L+1)*g[q[hh]];
			}
			cout<<res<<endl;
			continue;
		}
		for(int i=1; i<=n; i++){
			hh=0,tt=-1;
			int ans=-2e9;
			for(int l=i-R+1; l<=min(i,n-L+1); l++){
				int r=l+R-1;
				while(hh<=tt&&q[hh]<l+L-1) hh++;
				if(r<=n){
					while(hh<=tt&&s[q[tt]]<=s[r]) tt--;
					q[++tt]=r;
				}
				if(l>=1) ans=max(ans,s[q[hh]]-s[l-1]);
			}
			res^=(ULL)i*ans;
//			cout<<ans<<' ';
		}
//		cout<<endl;
		cout<<res<<endl;
	}
	return 0;
}

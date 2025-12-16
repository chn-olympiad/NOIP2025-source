#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int q,n;
int b[N];
long long a[1005][1005][12];
long long s[N];
int lg[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>b[i],s[i]=b[i]+s[i-1];
	for(int i=1;i<=n;++i){
		for(int j=i;j<=n;++j){
			a[i][j][0]=s[j]-s[i-1];
		}
	}
	cin>>q;
	for(int j=1;j<11;++j){
		for(int l=1;l<=n;++l){
			for(int r=l;(1<<(j-1))+r<=n;++r){
				a[l][r][j]=max(a[l][r][j-1],a[l][r+(1<<(j-1))][j-1]);
			}
		}
	}
	for(int i=2;i<=n;++i)lg[i]=lg[i>>1]+1;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;++i){
			long long mx=LONG_LONG_MIN;
			for(int j=i-l+1;j<=i;++j){
				int k=j+(1<<r)-1;
				if(k>n)k=n;
				if(k-j+1<l)break;
				if(k-j+1==l){
					mx=max(mx,s[k]-s[j-1]);
					continue;
				}
				int lgg=lg[k-j+1-l];
				mx=max(mx,max(a[j][j+l-1][lgg],a[j][k-(1<<lgg)+1][lgg]));
			}
			ans^=mx;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

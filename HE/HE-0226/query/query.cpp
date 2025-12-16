#include<bits/stdc++.h>
#define ul unsigned long long
using namespace std;
const int N=5e4+5;
int n,q,s[N],L,R;
ul ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>s[i],s[i]+=s[i-1];
	cin>>q>>L>>R;
	for(int i=1;i<=n;i++){ int maxx=-1000000000;
		for(int l=1;l<=i;l++)for(int r=L+l-1;r<=R+l-1;r++) if(r>=i) maxx=max(maxx,s[r]-s[l-1]);
		ul j=i,ma=maxx;
		ans^=j*ma;
	}
	return cout<<ans,0;
}

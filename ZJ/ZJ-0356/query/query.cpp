#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define f(n) for(int i=1;i<=n;i++)
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
using namespace std;
int n,q,a[50005],s[50005],k[50005],ll,rr,ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	IOS;cin>>n;
	f(n)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		fill(k+1,k+1+n,INT_MIN),ans=0;
		cin>>ll>>rr;
		for(int len=ll;len<=rr;len++)for(int l=1,r=len;r<=n;l++,r++)for(int h=l;h<=r;h++)k[h]=max(k[h],s[r]-s[l-1]);
		f(n)ans=ans xor (k[i]*i);
		cout<<(unsigned int)ans<<endl;
	}
	return 0;
}

#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=1e4+10;
long long ans[N][N],c[N][300],s[N];
int a[N],q[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n;cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	for(int len=1;len<=n;len++)
		for(int i=1,l=1,r=0;i<=n;i++){
			while(l<=r&&q[l]+len-1<i)l++;
			if(i+len-1<=n){
				while(l<=r&&s[q[r]+len-1]-s[q[r]-1]<=s[i+len-1]-s[i-1])r--;
				q[++r]=i;
			}ans[i][len]=s[q[l]+len-1]-s[q[l]-1];
		}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)
			ans[i][j]>c[i][j>>6]&&(c[i][j>>6]=ans[i][j]);
	int q;cin>>q;
	while(q--){
		ull res=0;
		int l,r;cin>>l>>r;
		int L=(l>>6),R=(r>>6);
		if(L==R)
			for(int i=1;i<=n;i++){
				long long mx=-10000000000;
				for(int j=l;j<=r;j++)ans[i][j]>mx&&(mx=ans[i][j]);
				mx*=i,res^=(ull)mx;
			}
		else 
			for(int i=1;i<=n;i++){
				long long mx=-10000000000;
				for(int j=l;j<=(L<<6)+63;j++)ans[i][j]>mx&&(mx=ans[i][j]);
				for(int j=L+1;j<R;j++)c[i][j]>mx&&(mx=c[i][j]);
				for(int j=(R<<6);j<=r;j++)ans[i][j]>mx&&(mx=ans[i][j]);
				mx*=i,res^=(ull)mx;
			}
		cout<<res<<'\n';
	}
	return 0;
}


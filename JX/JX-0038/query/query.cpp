#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=3005;
int n,a[N];
int ans[N][N],s[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)ans[i][j]=-4e18;
	for(int i=1;i<=n;i++){
		for(int len=1;len<=n;len++){
			for(int l=i-len+1,r=i;r<=i+len-1;l++,r++){
				if(l<=0||r>n)continue;
				ans[i][len]=max(ans[i][len],s[r]-s[l-1]);
			}
		}
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			long long x=-4e18;
			for(int len=l;len<=r;len++){
				x=max(x,ans[i][len]);
			}
			unsigned long long y=x;
			res=res^(i*y);
		}
		cout<<res<<'\n';
	}
	return 0;
}

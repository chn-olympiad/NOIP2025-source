#include <bits/stdc++.h>
#define int long long
using namespace std;
const int nm=1e18;
int n,q,l,r,a[50010],s[50010];
int sss(int l,int r){return s[r]-s[l-1];}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int cnt=-nm;
			for(int len=l;len<=r;len++){
				for(int j=max(i-len+1,1ll);j<=i&&j+len-1<=n;j++) cnt=max(cnt,sss(j,j+len-1));
			}
			unsigned long long cur=cnt*i;
			ans^=cur;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
出题人我cnm，这题宋朝了，出题人没有二次函数
*/

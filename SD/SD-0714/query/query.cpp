#include<bits/stdc++.h>
using namespace std;
int a[55555],qzh[55555],n,q,ans[55555],l,r;
unsigned long long fans;
signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],qzh[i]=qzh[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		fans=0;
		for(int i=1;i<=n;i++)ans[i]=-19992222;
		for(int i=1;i<=n;i++)for(int j=min(n,i+r-1);j>=i+l-1;j--){
			if(qzh[j]-qzh[i-1]<ans[j])continue;
			for(int k=i;k<=j;k++)ans[k]=max(ans[k],qzh[j]-qzh[i-1]);
		}
		for(int i=1;i<=n;i++)fans^=1ull*ans[i]*i;
		cout<<fans<<'\n';
	}
	return 0;
}
//!noip@Nov29,2025:dream

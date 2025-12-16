#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,s,l,r,a[3005],b[3005][3005],c[50005][35];
map<int,int>mp;
unsigned long long ans;
main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	cin>>q;
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	if(n<=3000){
		for(int i=1;i<=n;i++)for(int j=1;j<=n;j++){
			if(j>i){
				mp[a[j-1]-a[j-i-1]]--;
				if(mp[a[j]-a[j-i]]==0)mp.erase(a[j]-a[j-i]);
			}
			if(j+i-1<=n)mp[a[j+i-1]-a[j-1]]++;
			b[i][j]=((*(mp.rbegin())).first);
		}
		while(q--){
			cin>>l>>r;
			ans=0;
			for(int i=1;i<=n;i++){
				s=0;
				for(int j=l;j<=r;j++)s=max(s,b[l][r]);
				ans=(ans^(s*i));
			}
			cout<<ans<<"\n";
		}
	}
	
}

#include<bits/stdc++.h>
using namespace std;
int n;
long long s[50010];
int a[50010],q;
long long res[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	} 
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		memset(res,-0x3f,sizeof res);
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n-len+1;i++){
				int j=i+len-1;
				for(int k=i;k<=j;k++){
					res[k]=max(res[k],s[j]-s[i-1]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			unsigned long long t=res[i]*i;
			ans^=t;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
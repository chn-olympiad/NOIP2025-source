#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+2;
const unsigned long long mod=1<<64;
long long a[maxn],ans,now;
int n,q,L,R;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0,now=0;
		for(int i=1;i<=n;i++){
			now=0;
			for(int j=1;j<=i;j++){
				for(int k=max(i,j+L-1);k<=min(n,j+R-1);k++){
					now=max(now,a[k]-a[j-1]);
				}
			}
			if(now<0)now+=mod;
			else now%=mod;
			ans^=now;
		}
		cout<<ans<<"\n";
	}
}

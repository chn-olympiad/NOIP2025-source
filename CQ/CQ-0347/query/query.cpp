#include<bits/stdc++.h>
using namespace std;
int n;
const int N=5e4+10;
const unsigned long long Mod=(1<<63)-1+(1<<63);
long long a[N];
long long sum[N];
long long k[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    int q;
    cin>>q;
    while(q--){
    	int L,R;
    	cin>>L>>R;
    	for(int i=1;i<=n;i++) k[i]=-0x3f3f3f3f3f3f3f3f;
    	for(int Len=L;Len<=R;Len++){
    		for(int l=1;l<=n-Len+1;l++){
    			int r=l+Len-1;
    			for(int i=l;i<=r;i++){
    				k[i]=max(k[i],sum[r]-sum[l-1]);
				}
			}
		}
		unsigned long long ans;
		if(k[1]<0) ans=k[1]+Mod+1;
		else ans=k[1];
		for(int i=2;i<=n;i++){
			if(k[i]<0) ans^=(k[i]*i)+Mod+1;
			else ans^=k[i]*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

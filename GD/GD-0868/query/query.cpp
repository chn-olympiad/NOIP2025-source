#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
int n,q,a[N],sum[N],maxn[N];
signed main(){
    freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--){
        int L,R;cin>>L>>R;unsigned long long ans=0;
		for(int i=1;i<=n;i++)maxn[i]=-0x3f3f3f3f;
        if(L==R){
            for(int l=1;l+L-1<=n;l++){
            	for(int i=l;i<=l+L-1;i++){
            		maxn[i]=max(maxn[i],sum[l+L-1]-sum[l-1]);
				}
			}
			for(int i=1;i<=n;i++)ans^=(unsigned long long)(i*maxn[i]);
			cout<<ans<<"\n";
            continue;
        }
        for(int len=L;len<=R;len++){
            for(int l=1;l+len-1<=n;l++){
                int r=l+len-1;
                for(int i=l;i<=r;i++)maxn[i]=max(maxn[i],sum[r]-sum[l-1]);
            }
        }
        for(int i=1;i<=n;i++)ans^=(unsigned long long)(i*maxn[i]);
        cout<<ans<<"\n";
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

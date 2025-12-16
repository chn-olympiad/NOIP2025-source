#include<bits/stdc++.h>
using namespace std;
const int N=50005;
const long long mod=18446744073709551616;
long long n,q,a[N],s[N];
long long k[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        if(L==R){
            int ans=0;
            for(int i=1;i<=n;i++){
                long long now=0;
                for(int st=max(1,i-L);st<=i;st++){
                    int en=st+L-1;
                    now=max(now,s[en+1]-s[st]);
                }
                now=now*i;
                ans=ans^((now%mod+mod)%mod);
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}

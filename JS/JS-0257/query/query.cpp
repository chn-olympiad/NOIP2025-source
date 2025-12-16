#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll mod=pow(2,64);
int n,q;
int a[50005];
ll s[50005];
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
        int l,r;
        cin>>l>>r;
        ll ans=0;
        for(int i=1;i<=n;i++){
            ll mx=-(mod-1);
            for(int len=l;len<=r;len++){
                for(int x=max(1,i-len+1);x<=i;x++){
                    mx=max(mx,s[min(x+len-1,n)]-s[x-1]);
                }
            }
            if(mx<0)mx=(i*mx+mod)%mod;
            else mx=(i*mx)%mod;
            if(i==1)ans=mx;
            else ans=ans^mx;
        }
        cout<<ans<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll N=5e4+5;
ll n,q,a[N],k[N],pre[N];


int main(){
    ios::sync_with_stdio(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        ll l,r;
        cin>>l>>r;
        for(ll i=1;i<=n;i++){
            k[i]=-1e18;
        }
        for(ll i=1;i<=n;i++){
            for(ll len=l;len<=r;len++){
                for(ll s=max(1ll,i-len+1);s<=i;s++){
                    ll t=s+len-1;
                    if(t>n) break;
                    k[i]=max(k[i],pre[t]-pre[s-1]);
                }
            }
        }
        ull ans=0;        
        ull tmp=0;
        for(ll i=1;i<=n;i++){
//            cout<<k[i]<<" ";
            tmp=i*k[i];
            ans=(ans^(tmp));
        }
        cout<<ans<<endl;
    }


    return 0;
}

/*
g++ T4.cpp -o T4 -std=c++14 -O2 -Wall
*/
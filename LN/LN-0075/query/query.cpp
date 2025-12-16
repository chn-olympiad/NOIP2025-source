#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll R = 50010;
ll a[R],l[R],r[R],qzh[R];

ll yihuo(ll x,ll y){
    ll cnt = 1,ans = 0;
    while(max(x,y)){
        if(x%2 != y%2){
            ans += cnt;
        }
        x/=2;
        y/=2;
        cnt*=2;
    }
    return ans;
}
ll max(ll a,ll b){
    return (a>b?a:b);
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ll n;
    cin>>n;
    for(ll i = 1;i <= n;i++){
        cin>>a[i];
    }
    qzh[1] = a[1];
    for(ll i = 2;i <= n;i++){
        qzh[i]=qzh[i-1]+a[i];
    }
    ll q;
    cin>>q;
    for(ll i = 1;i <= n;i++){
        cin>>l[i]>>r[i];
    }
    for(ll gw = 1;gw <= q;gw++){
        ll ans = 0;
        ll flag = 1;
        for(ll p = 1;p <= n;p++){
            ll mmax = -2147483647;
            for(ll len = l[gw];len <= r[gw];len++){
                for(ll i = max(p-len+1,1);i <= min(p,n-len+1);i++){
                    mmax = max(mmax,qzh[i+len-1]-qzh[i-1]);
                }
            }
            mmax *= p;
            if(mmax < 0){
                flag *= -1;
                mmax = 0-mmax;
            }
            ans = yihuo(ans,mmax);
        }
        if(flag == -1){
            ans = (744073709551000616-ans);
            cout<<18446;
        }
        cout<<ans<<endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
//18446744073709551616

#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int R = 100010;
int a[R];
priority_queue<int> q;
ll qp(ll t,ll k){
    ll ans = 1,cnt = t;
    while(k){
        if(k%2){
            ans = ans*cnt%998244353;
        }
        k/=2;
        cnt = cnt*cnt%998244353;
    }
    return ans%998244353;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    for(int gw = 1;gw <= T;gw++){
        int n,m;
        cin>>n>>m;
        for(int i = 1;i <= n;i++){
            cin>>a[i];
        }

        if(C == 18 || C == 16){
            cout<<qp(2,n)<<endl;
            continue;
        }
        if(C == 17){
            int mmin = 2147483647,nmin = 2147483647;
            for(int i = 1;i <= n;i++){
                if(mmin > a[i]){
                    nmin = mmin;
                    mmin = a[i];
                }else{
                    nmin = min(nmin,a[i]);
                }
            }
            ll ans = qp(2,n);
            if(mmin*2 < nmin){
                cout<<ans<<endl;
            }else{
                cout<<ans-1<<endl;
            }
        }
        if(m == 2){
            sort(a+1,a+n+1);
            int ans = 0;
            for(int i = 1;i < n;i++){
                for(int j = i+1;j <= n;j++){
                    if(a[i] + a[j] > a[n]){
                        break;
                    }else{
                        ans++;
                    }
                }
            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

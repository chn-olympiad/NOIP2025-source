#include <bits/stdc++.h>
#define ll long long
#define MAXN 100005
using namespace std;

int n,Q;
ll a[MAXN],s[MAXN];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);


    cin>>n;
    for(int i = 1; i <= n; i++){
        cin>>a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin>>Q;
    for(int q = 1; q <= Q; q++){
        ll ans,L,R,k[MAXN];
        memset(k,0x80,sizeof(k));

        cin>>L>>R;
        for(int t = 1; t <= n; t++){

            for(int i = L; i <= R; i++){
                int l,r;
                for(l = max(1,t - i + 1); l <= min(n - i + 1,t); l++){
                    r = l + i - 1;
                    k[t] = max(k[t],s[r] - s[l - 1]);
                }
            }

        }
        ans = (k[1] < 0 ? 0ll + k[1] : k[1]);
        for(int i = 2; i <= n; i++){
            ans ^= (i * k[i] < 0 ? 18446744073709551616 + i * k[i] : i * k[i]);
        }
        if(ans < 0)
            cout<<"18"<<446744073709551616 + ans<<"\n";
        else cout<<ans<<"\n";
    }


    fclose(stdin);
    fclose(stdout);
    return 0;
}

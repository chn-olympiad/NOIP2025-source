#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define endl '\n'

ll a[50005];
ll b[50005];
ll k[50005];
// ll b2[3003][3003];

int main(){
    freopen("query.in","r",stdin);
    #ifndef DEBUG
    freopen("query.out","w",stdout);
    #else
    freopen("query.log","w",stderr);
    #endif
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=b[i-1]+a[i];
    }
    // if(n<=3000){
    //     for(int i=1;i<=n;i++){
    //         b2[i][i-1]=LONG_LONG_MIN;
    //         for(int j=i;j<=n;j++){
    //             b2[i][j]=max(b[j],b2[i][j-1]);
    //             cerr<<b2[i][j]<<" ";
    //         }
    //         cerr<<endl;
    //     }
    // }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            k[i]=LONG_LONG_MIN;
        }
        for(int l=1;l<=n;l++){
            for(int i=l;i<=R+l-1;i++){
                auto rl=max(i,L+l-1), rr=min(n,R+l-1);
                if(rl>rr) break;
                for(int r=rl;r<=rr;r++){
                    k[i]=max(k[i], b[r]-b[l-1]);
                }
                // cerr<<"POS:"<<rl<<" "<<rr<<endl;
                // cerr<<k[i]<<" "<<b2[rl][rr]-b[l-1]<<endl;
                if(rl>=rr) break;
            }
        }
        ull ans=0;
        ull j=1;
        for(int i=1;i<=n;i++,j++){
            // cerr<<k[i]<<' ';
            ans^=(ull)k[i]*j;
        }
        // cerr<<endl;
        cout<<ans<<endl;
    }
    return 0;
}
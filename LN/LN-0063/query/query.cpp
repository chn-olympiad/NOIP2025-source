#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
int n,q;
ll a[N];__int128 k[N];
__int128 mod=1<<64;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for (int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    cin>>q;
    int l,r;
    while (q--){
        cin>>l>>r;
        for (int i=1;i<=n;i++)k[i]=-LONG_LONG_MIN;
        for (int i=l;i<=r;i++){
            for (int j=1,o;j<=n-i+1;j++){
                o=j+i-1;
                for (int p=j;p<=o;p++)k[p]=max(k[p],__int128(a[o]-a[j-1]));
                //cout<<a[o]-a[j-1]<<" ";
            }
            //cout<<endl;
        }
        int ans=0;
        for (int i=1;i<=n;i++){
            //cout<<k[i]<<" ";
            if (k[i]<0)k[i]+=mod;
            ans^=k[i];
        }
        cout<<ans<<"\n";
    }
    return 0;
}

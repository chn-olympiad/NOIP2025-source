#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int a[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--){
        int L,R;cin>>L>>R;
        ull ans=0;
        for(int i=1;i<=n;i++){
            int maxt=LLONG_MIN;
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    if(l<=i&&i<=r){
                        int cnt=0;
                        for(int k=l;k<=r;k++){
                            cnt+=a[k];
                        }
                        maxt=max(maxt,cnt);
                    }
                }
            }
            ull k=i*maxt;
            ans^=k;
        }
        cout<<ans<<endl;
    }
    return 0;
}

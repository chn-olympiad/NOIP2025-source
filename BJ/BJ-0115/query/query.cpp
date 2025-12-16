#include <bits/stdc++.h>
using namespace std;
unsigned long long res,n,q;
int a[1005],ans[1005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        ans[i]=INT_MIN;
    }
    cin>>q;
    while(q--){
        for(int i=1;i<=n;i++){
            ans[i]=INT_MIN;
        }
        int L,R;
        cin>>L>>R;
        for(int i=L;i<=R;i++){
            for(int j=1;j+i-1<=n;j++){
                int sum=0;
                for(int k=j;k<=j+i-1;k++){
                    sum+=a[k];
                }
                for(int k=j;k<=j+i-1;k++){
                    ans[k]=max(sum,ans[k]);
                }
            }
        }
        res=0;
        for(int i=1;i<=n;i++){
            res^=(1ull*ans[i]*i);
            cout<<ans[i]<<' ';
        }
        cout<<res<<'\n';
    }
    return 0;
}


#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[100005];
int sum[100005],diff[100005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        int La,Ra;
        cin>>La>>Ra;
        unsigned long long daan=0;
        for(int j=1;j<=n;j++){
            int Max=0;
            for(int L=j;L>=1;L--){
                for(int R=j;R<=n;R++){
                    if(La<=R-L+1 && R-L+1<=Ra){
                        Max=max(Max,sum[R]-sum[L-1]);
                    }
                }
            }
            daan=(daan^(Max*j));
        }
        cout<<daan<<'\n';
    }
    return 0;
}
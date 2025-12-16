#include<bits/stdc++.h>
using namespace std;
int n;
int a[50001];
long long sum[50001];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
    int Q;
    cin>>Q;
    while(Q--){
        int L,R;
        cin>>L>>R;
        unsigned long long ans=0;
        for(int i=1;i<=n;++i){
            long long k=-50000000000;
            for(int len=L;len<=R;++len){
                for(int j=max(1,i-len+1);j<=i;++j){
                    k=max(k,sum[j+len-1]-sum[j-1]);
                }
            }
            ans^=((unsigned long long)k*(unsigned long long)i);
        }
        cout<<ans<<'\n';
    }
}
#include<bits/stdc++.h>
using namespace std;
int q,n,a[1000010];
int cnt[10000010],ans[10000010];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        cnt[i]=cnt[i-1]+a[i];
    }
    cin>>q;
    while(q){
        int L,R;
        cin>>L>>R;
        for(int len=L;len<=R;len++){
            for(int i=1;i<=n;i++){
                int maxn=-1e9;
                for(int j=1;j<=i;j++){
                    maxn=max(maxn,cnt[j+len]-cnt[j];)
                }
                ans[i]=maxn;
            }
        }
        int ansp;
        for(int i=1;i<=n;i++){
            ansp=ansp^(i*ans[i]-((ans[i]*i)>>64<<64));
        }
        cout<<ansp<<endl;
        q--;
    }
    return 0;
}
//x-(x>>64<<64)

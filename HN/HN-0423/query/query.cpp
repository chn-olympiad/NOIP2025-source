#include<bits/stdc++.h>
using namespace std;
int n,q;
const int N=5e4;
int a[N+5];
long long pre[N+5];
long long ans[N+5];
long long ccf[33][33][N+5];
long long res[N+5];
int que[N+5],head,tail;
void work(int len){
    for(int i=1;i<=n-len+1;++i){
        res[i]=pre[i+len-1]-pre[i-1];
    }
    head=1,tail=0;
    for(int i=1;i<=n;++i){
        if(i<=n-len+1){
            while(head<=tail&&res[que[tail]]<=res[i]) --tail;
            que[++tail]=i;
        }
        while(head<=tail&&que[head]<=i-len) ++head;
        ans[i]=max(ans[i],res[que[head]]);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=1;i<=min(32,n);++i){
        for(int k=1;k<=n;++k){
            ans[k]=LONG_LONG_MIN;
        }
        for(int j=i;j<=min(32,n);++j){
            work(j);
            for(int k=1;k<=n;++k){
                ccf[i][j][k]=ans[k];
            }
        }
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;++i){
            ans[i]=LONG_LONG_MIN;
        }
        if(R<=32){
            for(int i=1;i<=n;++i){
                ans[i]=ccf[L][R][i];
            }
        }
        else{
            for(int i=L;i<=R;++i){
                work(i);
            }
        }
        unsigned long long rans=0;
        for(int i=1;i<=n;++i){
            rans^=(unsigned long long)ans[i]*i;
        }
        cout<<rans<<"\n";
    }
    return 0;
}
/*

*/
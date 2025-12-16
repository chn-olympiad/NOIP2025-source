// query
#include<bits/stdc++.h>
using namespace std;
int read(){
    int x=0,f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-f;
    for(; isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
    return f*x;
}
using ll=long long;
using ull=unsigned long long;
const int N=5e4+5;
int n,q;
ll sum[N];
ull ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+read();
    }
    q=read();
    while(q--){
        ans=0;
        int L=read(),R=read();
        for(int i=1;i<=n;i++){
            ll k=-1e18;
            for(int len=L;len<=R;len++){
                for(int l=max(1,i-len+1);l<=i;l++){
                    int r=min(n,l+len-1);
                    k=max(k,sum[r]-sum[l-1]);
                }
            }
            ans^=1ull*i*k;
        }
        printf("%llu\n",ans);
    }
    return 0;
}
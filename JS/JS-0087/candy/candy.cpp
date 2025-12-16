#include<bits/stdc++.h>
using namespace std;
const int maxn=200000;
long long n,m;
long long A[maxn+5],B[maxn+5];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&A[i],&B[i]);
        B[i]+=A[i];
    }
    sort(A+1,A+n+1);
    sort(B+1,B+n+1);
    long long answer=2ll*m/B[1];
    for(int i=1;i<=n;i++){
        m-=A[i];
        if(m<0)break;
        answer=max(answer,2ll*m/B[1]+i);
    }
    printf("%lld\n",answer);
}
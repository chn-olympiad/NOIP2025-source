#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353 ;
int n,m,a[5005];
long long ans;
int ksm(int x,int k){
    if(k==0)return 1;
    if(k==1)return x%MOD;
    if(k%2==1)return ksm(x,k/2)*ksm(x,k/2)*x%MOD;
    return ksm(x,k/2)*ksm(x,k/2);
}
void solveA(){
    ans = ksm (2 , n)%MOD;
    printf("%lld\n",ans);
    return;
}
void solve()
{
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
            ans = 0;
        cin>>n>>m;
        memset(a,0,sizeof a);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(n<=40)solve();
        else solveA();
    }
    return 0;
}

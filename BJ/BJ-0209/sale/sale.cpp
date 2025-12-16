#include <bits/stdc++.h>
using namespace std;
const int N= 5e3+1;
const long long mop = 998244353;
int c,t,n,m;
long long a[N],ans;
long long p(int a,int p){
    long long ans=1;
    while(p){
        if(p&1)ans*=ans;
        ans*=a;
        p>>=1;
    }
    return ans;
}
void solve(){
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
    }
    printf("%lld",p(2,n));
}
int main(){

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--)solve();
    fclose(stdin);
    fclose(stdout);

    return 0;
}

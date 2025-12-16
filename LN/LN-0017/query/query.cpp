#include <bits/stdc++.h>
using namespace std;
#define int64 long long
constexpr int N=5e4+5;
int64 a[N],s[N];
int main(){
    freopen("query4.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
    int q;
    cin >> q;
    for(int i=1;i<=q;i++){
        long long l,r,ans=-0x7fffffffffffffff;
        unsigned long long lstans=0;
        scanf("%lld%lld",&l,&r);
        if(r==l){
            for(int i=0;i<=n-l;i++)ans=max(ans,s[i+l]-s[i]);
        }
        cout << (lstans^=((unsigned long long)i*ans)) << '\n';
    }
}
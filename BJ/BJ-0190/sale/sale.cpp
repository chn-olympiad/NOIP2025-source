#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
long long ans = 1;
long long a[5005];
bool cmp(long long a,long long b){
    return a>b;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int l = 0;l<t;l++){
        cin>>n>>m;
        for(int i = 0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        for(int i = 0;i<n;i++){
            ans *= 2;
            ans = ans%998244353;
        }
        cout<<ans<<endl;
    }
    return 0;
}

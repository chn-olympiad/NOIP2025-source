#include <bits/stdc++.h>
using namespace std;
int c,t;
const bool cmp(int x,int y){
    return x>y;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,m,a[5005];
        long long ans=1;
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n,cmp);
        for(int i=0;i<n;i++){
            if(a[i+1]*2>a[i]){
                ans++;
                ans%=998244353;
            }else{
                ans*=2;
                ans%=998244353;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
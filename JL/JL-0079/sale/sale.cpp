#include<bits/stdc++.h>
using namespace std;

const int N = 5e4+10;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
            int n,m;
        cin>>n>>m;
        int a[N]={0};
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(m>n)cout<<n;
        if(m<n)cout<<m;
        else cout<<n;
    }
    return 0;
}

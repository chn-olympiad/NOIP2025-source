#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>a(n+1);
        for(int i=1;i<=n;i++)cin>>a[i];
        cout<<m<<'\n';
    }
    return 0;
}
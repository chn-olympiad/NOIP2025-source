#include<bits/stdc++.h>
using namespace std;
int a[1000008],w[1000008],h[1000008];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long m,c,t,n,q,k,s=0,u=1;
    cin>>c>>t;
    while(t>0){
        s=0;
        u=1;
        t--;
        c++;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
           cin>>a[i];
           u*=2;
        }
        while(m>0){
        for(int i=1;i<=n;i++){
            if(q>a[i]){
                q=a[i];
                k=i;
            }
        }
    }
    cout<<u%998244353<<endl;
    return 0;
}}

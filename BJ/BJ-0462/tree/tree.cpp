#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        if(m<=2)cout<<1+n+1<<endl;
        else cout<<n*(n+1)/2;
    }
    return 0;
}

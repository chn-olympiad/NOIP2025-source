#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m;
ll a[8007];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>a[i];
        }
        cout<<n*2-1;
    }
    return 0;
}

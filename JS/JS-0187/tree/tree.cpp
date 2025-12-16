#include<bits/stdc++.h>
using namespace std;
int n,m,t,a[8003];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            a[i]=p;
        }
        cout<<2*n-1<<"\n";
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int x;
    cin>>x;
    while(x--){
        int n,m;
        cin>>n>>m;
        cout<<n*2-1<<endl;
        for(int i=1;i<n;i++)cin>>m;
    }
    return 0;
}

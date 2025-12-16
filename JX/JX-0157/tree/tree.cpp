#include<bits/stdc++.h>
using namespace std;
int t,n,m,a;
int main(){
    freopen("tree.in","r",stdin);
    freoepn("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<n;i++)cin>>a;
        cout<<n*2-1<<"\n";
    }
    return 0;
}
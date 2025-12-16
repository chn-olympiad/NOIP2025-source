#include <bits/stdc++.h>
using namespace std;
int t;
int n,m;
int a[8005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n-1;i++){
            cin>>a[i];
        }
        cout<<n-1<<endl;
    }
}

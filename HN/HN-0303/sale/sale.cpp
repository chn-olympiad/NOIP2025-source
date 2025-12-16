#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> arr(10000);
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
        cout<<pow(2,n);
    }
}

#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    vector<int> arr;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    int q;
    for(int i=1;i<=q;i++){
        int L,R;
        cin>>L>>R;
        cout<<arr[L-1];
    }
}

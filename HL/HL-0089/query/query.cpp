#include <bits/stdc++.h>
using namespace std;

long long n,q;
vector<long long> arr;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    arr.resize(n+5);
    for(long long i=1;i<=n;i++){
        cin>>arr[i];
    }
    cin>>q;
    for(long long i=0;i<q;i++){
        long long l,r;
        cin>>l>>r;
        cout<<arr[l] * l<<endl;
    }

    return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+10;
int n,q;
int a[N];
int f[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        cout<<L*a[L]<<endl;
    }
    return 0;
}

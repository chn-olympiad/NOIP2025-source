#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=50005;
ll n,q,a[maxn],l,r;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        cout<<l-r<<endl;
    }
    return 0;
}

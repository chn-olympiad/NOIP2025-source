#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
typedef unsigned long long ll;
ll n,q,a[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>q;
    ll l,r;
    while(q--){
        cin>>l>>r;
        ll sum=0;
        for(int i=1;i<=n;i++){
            sum^=a[i];
        }
        cout<<sum<<'\n';
    }
    return 0;
}
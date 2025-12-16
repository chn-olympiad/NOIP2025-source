#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll n;
int a;
ll ans;

int main(){

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    cin>>ans;
    for(int i=2;i<=n;i++){
        cin>>a;
        ans^=a;
    }

    cout<<ans<<endl;

    return 0;
}

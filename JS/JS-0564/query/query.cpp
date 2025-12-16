#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int n;
    cin>>n;
    int a[n+1];
    int sum=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    int q;
    for(int i=1;i<=q;i++){
        int L,R;
        cin>>L>>R;
        sum=sum^(L*a[i]);
    }
    cout<<sum;
    return 0;

}

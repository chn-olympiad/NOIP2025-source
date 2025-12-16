#include <iostream>
using namespace std;
int n,a[50002],d[50002];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        a[i];
    }
    d[1]=a[1];
    for(int i=2;i<=n;i++){
        d[i]=d[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l;
    }
    cout<<ans;
    return 0;
}

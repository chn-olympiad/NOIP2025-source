#include <bits/stdc++.h>

using namespace std;
const long long mod=0x16f;
const int N = 5e4+5;
int n,q;
int a[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        int l,r;
        cin>>l>>r;
        if(l==r){
            cout<<a[l]%mod<<endl;
        }
    }
    return 0;
}

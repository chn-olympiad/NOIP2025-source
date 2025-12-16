#include<bits/stdc++.h>
using namespace std;
const int M=5*1e4+10;
int n,q,a[M],s[M];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for (int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    for (int i=1,L,R;i<=q;i++){
        cin>>L>>R;
    }
    return 0;
}

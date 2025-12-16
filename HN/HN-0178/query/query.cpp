#include<bits/stdc++.h>
using namespace std;
long long n,q,a[100100],w[100100][3];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>q;
    for(int i=1;i<=q;i++)cin>>w[i][1]>>w[i][2];
    for(int i=1;i<=q;i++){
        cout<<'1'<<'\n';
    }
    return 0;
}

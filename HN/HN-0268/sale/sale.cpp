#include<bits/stdc++.h>
using namespace std;
long long a,c=1,s[186]={},p[186]={},o[186]={},m,n,minn=10000002,x,y,ans=0;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>a>>b;
    for (int i=1;i<=b;i++){
        int m,n;
        cin>>m>>n;
        for (int j=1;j<=m;j++){
            cin>>s[j];
        }
        cout<<pow(2,m)%998244353;
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int c,n[100000],m[100000],t;
int a[50001][1001];
long long ans[50001];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n[i]>>m[i];
        for(int j=1;j<=n[i];j++)
            cin>>a[i][j];
        ans[i]=1;
        for(int j=1;j<=n[i];j++)
        {
            ans[i]*=2;
            ans[i]%=998244353;
        }
    }
    for(int i=1;i<=t;i++)
        cout<<ans[i]<<endl;
    return 0;
}

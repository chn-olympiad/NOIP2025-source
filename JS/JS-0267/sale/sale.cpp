#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int ans,mxcandy;
int a[100005];
int dfs(int dep){

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=0,mxcandy=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans;
    }
}

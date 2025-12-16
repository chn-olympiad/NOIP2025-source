#include<bits/stdc++.h>
using namespace std;
int t,a[8010],n,m,ans;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n-1;i++) ans+=i;
        cout<<ans;
    }
    return 0;
}
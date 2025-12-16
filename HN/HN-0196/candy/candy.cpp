#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005],f[1000005],ans=-1,flag=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        if(a[i]==b[i])flag++;
        b[i]+=a[i];
    }
    if(!flag){
        sort(a+1,a+1+n);
        cout<<n/a[1];
        return 0;
    }
    f[0]=0;
    for(int i=1;i<=n;i++){
        for(int V=m;V>=a[i];V--){
            f[V]=max(f[V],f[V-a[i]]+1);
        }
    }
    for(int i=1;i<=n;i++){
        for(int V=b[i];V<=m;V++){
            f[V]=max(f[V],f[V-b[i]]+2);
        }
    }
    for(int i=1;i<=m;i++){
        ans=max(ans,f[i]);
        // cout<<f[i]<<' ';
    }
    cout<<ans;
    return 0;
}
/*
购买第一颗的价格为 x i 元,第二颗为 y i 元

*/

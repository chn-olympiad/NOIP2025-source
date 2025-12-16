#include<bits/stdc++.h>
using namespace std;
long long t,n,m,a[10001],ans,b[10001];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        if(m==1)cout<<n+1<<endl;
        else{
        ans=n-1;
        for(int i=0;i<=n;i++)b[i]=0;
        for(int i=2;i<=n;i++){
            cin>>a[i];
            if(a[i]==1)ans++;
            else b[a[i]]++;
        }
        for(int i=2;i<=n;i++){
            if(a[i]==1&&b[i]==0)ans--;
        }
        long long mx=0;
        for(int i=1;i<=n;i++){
            if(b[i]>mx)mx=b[i];
        }
        cout<<ans+mx+2<<endl;
        }
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int f[8008],a[8008],b[8008];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m,maxn=0,ans=0;
        cin>>n>>m;
        for(int j=2;j<=n;j++){
            cin>>f[i];a[f[i]]++;maxn=max(maxn,f[i]);
        }
        for(int j=maxn;j>=1;j--){
            if(a[j]&&!b[j]){
                ans+=1;
                b[f[j]]+=a[j];
                ans=ans+1+a[j];
            }
            if(b[j]){
                ans+=b[j];
                ans++;
            }
        }
        cout<<ans+1<<endl;
    }
    return 0;
}

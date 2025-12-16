#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[80000],z[80000],s[80000],ans,maxn;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        memset(s,0,sizeof(s));
        ans=0;
        maxn=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            if(p[i]==1){
                z[i]=1;
            }
            else{
                z[i]=2;
                s[p[i]]++;
            }
        }
        for(int i=2;i<=n;i++){
            if(z[i]==1){
                ans+=s[i]+1+min(1,s[i]);
                maxn=max(maxn,s[i]+1);
            }
        }
        cout<<ans+maxn+1<<endl;
    }
    return 0;
}

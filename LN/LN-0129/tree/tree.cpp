#include<bits/stdc++.h>
using namespace std;
int t;
const int N=5000;
int f[N],p[N];
int n,m;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        int ans=0;
        memset(f,0,sizeof f);
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>p[i];
            f[p]++;
        }
        if(m==2) {
            for(int i=2;i<=n;i++){
                ans+=f[i];
            }
            int k=0;
            for(int i=2;i<=n;i++){
                if(p[i]==1){
                    k=max(k,f[i]);
                }
            }
            ans+=k;
            for(int i=2;i<=n;i++){
                if(f[i]!=0) ans+=2;
            }
            cout<<ans<<endl;
        }
        else{
            int k=(2*n)-1;
            cout<<k<<endl;
        }
    }
}
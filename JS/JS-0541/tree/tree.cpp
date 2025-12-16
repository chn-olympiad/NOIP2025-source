#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int n,m,T,a[N],w[N],ans;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        int t=0;ans=0;
        memset(w,0,sizeof(w));
        cin>>n>>m;
        for(register int i=2;i<=n;i++)
            cin>>a[i];
        sort(a,a+n);
        int d=0;
        for(register int i=n;i>1;i--){
            if(w[i]==0){
                if(t!=a[i]){
                    t=a[i];
                    w[i]=1;
                    d=0;
                }
                d++;
                w[a[i]]=max(w[a[i]],d+1);
            }
            w[a[i]]=max(w[a[i]],w[i]+1);
        }
        for(register int i=1;i<=n;i++){ans+=w[i];}
        cout<<ans<<endl;
    }
    return 0;
}

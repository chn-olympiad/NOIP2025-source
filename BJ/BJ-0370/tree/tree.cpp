#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
int n,m,f[10005],sz[10005],z[10005],s;
void cc(int a){
    if(a==1) return ;
    sz[f[a]]++;
    cc(f[a]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        sz[0]=1;
        s=0;
        for(int i=1;i<=n;i++){
            sz[i]=z[i]=0;
        }
        for(int i=2;i<=n;i++){
            cin>>f[i];
        }
        for(int i=n;i>0;i--){
            z[f[i]]+=z[i]+1;
            sz[i]=(sz[f[i]],sz[i]+1);
        }
        for(int i=1;i<=n;i++){
            if(sz[i]==z[i]){
                s+=sz[i]+1;
            }
        }
        cout<<s<<endl;
    }
    return 0;
}

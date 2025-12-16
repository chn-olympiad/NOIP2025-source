#include<iostream>
using namespace std;
#define int long long
const int maxn=2e5+10,inf=1e17;
int t,n,fa[maxn],m;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>fa[i];
        }
        if(m==2){
            cout<<n+1<<'\n';
            continue;
        }
        if(m==1){
            cout<<1<<'\n';
            continue;
        }
    }
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
int size[100001];
int fa[100001];
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        memset(size,0,sizeof(size));
        for(int i=1;i<n;i++){
            int pre;
            cin>>pre;
            size[pre+1]++;
            fa[i+1]=pre;
        }
        int ans=0;
        for(int i=n;i>=1;i--){
            size[fa[i]]+=size[i];
            ans+=size[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
int t;
int son[8008];
int numson[8008];
int visfa[8008];
int val[8088];
int fa[8088];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin>>t;
    while(t--){
        int ans=0;
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            fa[i]=p;
            son[p]=i;
            numson[p]++;
        }

        for(int i=n;i>=1;i--){
            if(numson[i]==0){
                if(visfa[fa[i]]==0){
                    ans+=1;
                    visfa[fa[i]]=1;
                }
                else{
                    continue;
                }
            }
            else if(numson[son[i]]==0){
                ans+=numson[i]+2;
                val[i]=numson[i]+2;
                val[fa[i]]=val[i]+1;
            }
            else{
                val[fa[i]]=val[i]+1;
                ans+=val[i];
            }
        }
        cout<<ans<<endl;
    }


    return 0;
}

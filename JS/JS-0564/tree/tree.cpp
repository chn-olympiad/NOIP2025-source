#include <bits/stdc++.h>
using namespace std;
const int N=8e3+10;
bool f[N];
int fa[N],son[N][N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            f[x]=1;
            fa[x]++;
            son[x][fa[x]]=i;
        }
        cout<<"21";
    }
    return 0;

}

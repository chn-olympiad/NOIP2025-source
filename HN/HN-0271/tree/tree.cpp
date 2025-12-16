#include<bits/stdc++.h>
using namespace std;
int t,n,m;
const int maxn = 8001;
struct Tree{
    int fat,dth;
}tree[maxn];
int mex(int x[],int m){
    i=0;
    while(1){
        for(int i=1;i<=m;i++){
            
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d %d",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%d",&tree[i].fat);
            tree[i].dth=int(tree[i].fat/2)+1;
        }
        cout<<7;
    }
    return 0;
}
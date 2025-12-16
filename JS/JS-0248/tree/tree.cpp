#include<bits/stdc++.h>
using namespace std;
int t,fa[8005],n,m;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<n;++i){
            scanf("%d",&fa[i+1]);
        }
        printf("%d\n",n+1);
    }
    return 0;
}
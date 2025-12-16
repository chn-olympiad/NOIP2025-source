#include<bits/stdc++.h>
using namespace std;
int n,m;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for (int i=2;i<=n;i++){
            int x;
            scanf("%d",&x);
        }
        printf("%d\n",n*(n+1)/2);
    }
    return 0;
}
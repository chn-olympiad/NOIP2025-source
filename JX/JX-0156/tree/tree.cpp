#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int Tcs;
    scanf("%d",&Tcs);
    while (Tcs--){
        int n,m;
        scanf("%d",&n,&m);
        for (int i=1;i<n;i++){
            int x;
            scanf("%d",&x);
            fa[i]=x;
        }
        printf("%d\n",n+1);
    }
    return 0;
}

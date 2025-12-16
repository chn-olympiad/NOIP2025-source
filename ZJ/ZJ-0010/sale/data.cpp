#include <bits/stdc++.h>
using namespace std;
mt19937 rnd((random_device())());

int main() {
    freopen("data.in","w",stdout);
    int T=rnd()%100+1;
    printf("0 %d\n",T);
    while(T--) {
        int n=rnd()%10+1,m=rnd()%(n*2-1)+1,V=rnd()%1000+1;
        printf("%d %d\n",n,m);
        for(int i=1;i<=n;i++) printf("%d ",rnd()%V+1);printf("\n");
    }
    return 0;
}

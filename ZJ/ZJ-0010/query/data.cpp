#include <bits/stdc++.h>
using namespace std;
mt19937 rnd((random_device())());

int main() {
    freopen("data.in","w",stdout);
    int n=rnd()%5+1,V=rnd()%10+1;
    printf("%d\n",n);
    for(int i=1;i<=n;i++) printf("%d ",rnd()%(V*2+1)-V);printf("\n");
    int q=rnd()%10+1;
    printf("%d\n",q);
    while(q--) {
        int l=rnd()%n+1,r=rnd()%n+1;
        if(l>r) swap(l,r);
        printf("%d %d\n",l,r);
    }
    return 0;
}

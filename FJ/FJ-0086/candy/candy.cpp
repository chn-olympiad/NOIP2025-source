#include<bits/stdc++.h>
#define inf 0x7fffffff
using namespace std;
int n;
long long m;

struct Node{
    int x,y;
    friend bool operator<(const Node &a,const Node &b){
        return a.x<b.x;
    }
}z[100005];

int main(){
    // freopen("candy7.in","r",stdin);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    int mn=inf;
    for (int i=1;i<=n;i++){
        scanf("%d %d",&z[i].x,&z[i].y);
        mn=min(mn,z[i].x+z[i].y);
    }
    sort(z+1,z+n+1);
    long long s=0, ans=m/mn*2;
    for (int i=1;i<=n;i++){
        s+=z[i].x; 
        if (s>m) break;
        ans=max(ans,(m-s)/mn*2+i);
    }
    printf("%lld",ans);
    return 0;
}
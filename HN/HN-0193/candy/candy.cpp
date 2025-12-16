#include<bits/stdc++.h>
using namespace std;
long long n,m;
int d;
#define IO(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout);
vector<int>a1;
vector<int>a2;
vector<int>f(1e5+7,0),g;
int main(){
    IO("candy");
    a1.push_back(-1);
    a2.push_back(-1);
    scanf("%lld%lld",&n,&m);
    if(m>1e5+7) f.resize(1e9+1);
    for(int i=1;i<=n;i++){
        int x,y;
        scanf("%d%d",&x,&y);
        a1.push_back(x);
        a2.push_back(x+y);
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            f[i]=max(f[i],i-a2[j]>=0 ? f[i-a2[j]]+2 : 0);
        }
    }
    for(int j=1;j<=n;j++){
        g=f;
        for(int i=1;i<=m;i++){
            g[i]=max(f[i],i-a1[j]>=0 ? f[i-a1[j]]+1 : 0);
            d=max(g[i],d);
        }
        f=g;
    }
    printf("%d",d);
    return 0;
}

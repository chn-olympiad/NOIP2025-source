#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
const LL linf=1e18+10;
struct node{LL x,y;} A[N];
bool cmp(node a,node b){return a.x<b.x;}
int n;
LL m;
void work(){
    cin>>n>>m;
    LL Min=linf;
    for(int i=1;i<=n;i++){
        cin>>A[i].x>>A[i].y;
        Min=min(Min,A[i].x+A[i].y);
    }
    sort(A+1,A+1+n,cmp);
    LL S=0,ans=0;
    for(int i=0;i<=n;i++){
        S+=A[i].x;
        if(S<=m) ans=max(ans,((m-S)/Min)*2+i);
    }
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    work();

    cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
    return 0;
}
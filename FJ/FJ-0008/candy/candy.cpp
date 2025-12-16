#include<bits/stdc++.h>
const int N=1e5;
int n;
long long m,ans;
struct node{
    int x,y;
}p[N+5];
bool operator<(node A,node B){return A.x<B.x;}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int s2=2e9;
    for(int i=1;i<=n;++i){
        scanf("%d%d",&p[i].x,&p[i].y);
        s2=std::min(s2,p[i].x+p[i].y);
    }
    std::sort(p+1,p+n+1);
    long long s1=0;
    ans=m/s2*2;
    for(int i=1;i<=n;++i){
        s1+=p[i].x;
        if(s1<=m){
            ans=std::max(ans,(m-s1)/s2*2+i);
        }
    }
    printf("%lld\n",ans);
    return 0;
}
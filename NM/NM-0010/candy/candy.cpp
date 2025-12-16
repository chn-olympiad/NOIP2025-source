#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct Node{
    int a,b;
};
Node node[100005];
bool cmp1(Node x,Node y){
    return x.a+x.b<y.a+y.b;
}
bool cmp2(Node x,Node y){
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&node[i].a,&node[i].b);
    }
    sort(node+1,node+n+1,cmp1);
    ll ans=0,mina=node[1].a,minb=node[1].b;
    sort(node+1,node+n+1,cmp2);
    ll nxt=1;
    for(int i=1;i<=n;i++){
        if(node[i].a<=(mina+minb)/2){
            m-=node[i].a;
            ans++;
        }
        else{
            nxt=i;
            break;
        }
    }
    ans+=(m/(mina+minb))*2;
    m%=(mina+minb);
    if(m+node[nxt].a>=(mina+minb))ans++;
    printf("%lld",ans);
    return 0;
}

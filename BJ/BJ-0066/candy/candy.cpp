#include <bits/stdc++.h>
using namespace std;
long long n,m,v[100007],w=9000000000000000000,ans;
struct node{
    long long v1,v2;
}candy[100007];
bool cmp(node x,node y){
    if(x.v1!=y.v1) return x.v1<y.v1;
    return x.v2<y.v2;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        scanf("%lld %lld",&candy[i].v1,&candy[i].v2);
        if(w>candy[i].v1+candy[i].v2){
            w=candy[i].v1+candy[i].v2;
        }
    }
    sort(candy,candy+n,cmp);
    for(int i=0;i<n;i++){
        if(candy[i].v1<=w/2&&m>=candy[i].v1){
            ans++;
            m-=candy[i].v1;
            v[i]=candy[i].v2;
        }
        else v[i]=candy[i].v1;
    }
    sort(v,v+n);
    while(m>=w){
        ans+=2;
        m-=w;
    }
    for(int i=0;i<n;i++){
        if(v[i]<=m){
            ans++;
            m-=v[i];
        }
    }
    cout<<ans;
    return 0;
}

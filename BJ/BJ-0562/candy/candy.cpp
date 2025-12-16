#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5,inf=0x3f3f3f3f;
int n,m,ans;
bool vis[N];
struct node{
    int x,y;
}a[N];
bool cmp(node u,node v){
    return u.x<v.x;
}

int main(){
    //freopen("candy.in","w",stdout);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp);
    int minn=inf,pos=0;
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<minn){
            minn=a[i].x+a[i].y;
            pos=i;
        }
    }
    int lst=0;
    for(int i=1;i<=n;i++){
        if(m<a[i].x) break;
        if(i==pos) continue;
        if(a[i].x <= minn/2) {
            ans++;
            vis[i]=true;
            lst=a[i].x;
            m-=a[i].x;
        }
        else break;
    }
    ans+=m/minn*2;
    int mod=m%minn;
    if(lst+mod>=minn+a[pos].x){
        ans+=2;
        mod-=minn+a[pos].x-lst;
        vis[pos]=true;
    }
    else if(mod>=a[pos].x){
        ans++;
        if(lst+mod>=minn && mod-minn+lst > mod-a[pos].x) mod-=minn-lst;
        else{
            mod-=a[pos].x;
            vis[pos]=true;
        }
    }
    else if(lst+mod>=minn) {
        ans++;
        mod-=minn-lst;
    }
    for(int i=1;i<=n;i++){
        if(!vis[i] && a[i].x<=mod){
            mod-=a[i].x;
            ans++;
        }
    }
    cout<<ans;
    return 0;
}


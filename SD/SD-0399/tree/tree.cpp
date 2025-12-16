#include<bits/stdc++.h>
using namespace std;

int t,n,m,ans;
struct point{
    int name,p,dep,num;
    int son[801];
    void addson(int makabaka){
        son[num]=makabaka;
        num++;
    }
}a[8010];
int temp;

void solve(int link,int depth){
    a[link].dep=depth;
    depth++;
    for(int i=0; i<a[link].num; i++){
        solve(a[link].son[i],depth);
    }
    return;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    for(int maka=1; maka<=t; maka++){
        ans=0;
        scanf("%d%d",&n,&m);
        m=0;
        for(int i=1; i<=n; i++) a[i].num=0;
        for(int i=2; i<=n; i++){
            scanf("%d",&temp);
            a[temp].addson(temp);
        }
        solve(1,0);
        for(int i=1; i<=n; i++){
            ans=ans+a[i].val+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}

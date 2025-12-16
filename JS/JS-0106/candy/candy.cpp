#include <bits/stdc++.h>
#define int long long
using namespace std;
struct Node{
    int x,y,id;
}a[100005];
int n,m,minn=2e9,idx;
bool vis[100005];
bool cmp(Node p,Node q){
    if(p.x==q.x){
        return p.y<q.y;
    }
    return p.x<q.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].id=i;
        if(a[i].x+a[i].y<minn){
            minn=a[i].x+a[i].y;
            idx=i;
        }
    }
    int ans=m/minn*2;
    m%=minn;
    int lst1=a[idx].y,lst2=a[idx].x;
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            ans++;
            vis[i]=1;
        }else{
            break;
        }
    }
    for(int i=1;i<=n;i++){
        if(a[i].x<lst1&&!vis[i]){
            m+=(lst1-a[i].x);
            vis[i]=1;
            swap(lst1,lst2);
        }else if(i<n&&a[i].x+a[i+1].x<lst1+lst2&&!vis[i]&&!vis[i+1]){
            m+=(lst1+lst2-a[i].x-a[i+1].x);
            vis[i]=vis[i+1]=1;
        }
    }
    for(int i=1;i<=n;i++){
        if(m>=a[i].x&&!vis[i]){
            m-=a[i].x;
            ans++;
        }
    }
    printf("%lld",ans);

    return 0;
}

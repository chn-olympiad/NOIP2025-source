#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e5+25;
const int inf=4e18;
struct node{
    int val,id;
    bool operator<(const node&x)const {

        return x.val<val;
    }
};
struct Node{
    int x,y,sum;
}a[N];
priority_queue<node>q;
int tot[N];
int n,m;
inline void pushup(int id){
    tot[id]++,q.pop();
    if(tot[id]&1)q.push((node){a[id].y,id});
    else q.push((node){a[id].x,id});
}
inline bool cmp(Node p,Node q){
    if(p.x!=q.x)return p.x<q.x;
    else if(p.y!=q.y)return p.y<q.y;
    return 1<2;
}
inline int check(){
    int ans=0;
    int minn=inf;
    for(int i=1;i<=n;i++){
        if(minn>a[i].sum)minn=a[i].sum;
    }
    ans+=2*(m/minn);
    m=m%minn;
    for(int i=1;i<=n;i++)
        if(m>=a[i].x)m-=a[i].x,ans++;
    return ans;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.ouw","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int ans=0;
    cin>>n>>m;
    int minn=inf;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
        if(a[i].sum<minn)minn=a[i].sum;
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++)q.push((node){a[i].x,i});
    while(m){
        node tmp=q.top();
        int id=tmp.id,v=tmp.val;
        if(m<0)break;
        if(v*2>=minn){
            ans+=2*(m/minn);
            m%=minn;
            if(m<v)break;
            ans++,m-=v;
            pushup(id);
        }else{
            m-=v;
            if(m<0)break;
            pushup(id);
            ans++;
        }
    }
    for(int i=1;i<=n;i++){
        if(tot[i]&1&&m>=a[i].y)ans++,m-=a[i].y;
        if(!(tot[i]&1)&&m>=a[i].x)ans++,m-=a[i].x;
    }
    cout<<max(ans,check());
}
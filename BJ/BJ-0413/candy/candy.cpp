#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,cnt;
struct node{
    int a,b,sum;
    bool friend operator <(node q,node p){
        if(q.sum==p.sum)
            return min(q.a,p.b)<min(q.a,p.b);
        return q.sum<p.sum;
    }
}x[100010];
struct node2{
    int a,b;
    bool friend operator <(node2 x,node2 y){
        return x.a<y.a;
    }
}t[100010];
map<int,int >mp;
bool vis[100010];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i].a>>x[i].b;
        x[i].sum=x[i].a+x[i].b;
        t[i].a=x[i].a;
        t[i].b=x[i].b;
    }
    sort(x+1,x+1+n);
    sort(t+1,t+1+n);
    ans=(m/x[1].sum)*2;m=m%x[1].sum;
    for(int i=1;i<=n;i++){
        if(t[i].a>m){
            cnt=i;
            break;
        }
        ans++;
        m-=t[i].a;
    }
    int v=ans/2,ans2=0x3f3f3f3f,ti=1;
    while(v&&ans2>=ans){
        ans2=ans-1;
        if(ti)
            m+=x[1].a;
        else
            m+=x[1].b;
        for(int i=cnt;i<=n;i++){
            if(t[i].a>m){
                cnt=i;
                break;
            }
            ans2++;
            m-=t[i].a;
        }
        ti^=1;
        ans=max(ans,ans2);
    }
    cout<<max(ans,ans2);
    return 0;
}
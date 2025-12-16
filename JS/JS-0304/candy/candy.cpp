#include<bits/stdc++.h>
using namespace std;
int n;
long long m,minn=1e12,ans,M,ans2;
struct node{
    long long x,y;
}a[100005];
struct cmp{
    bool operator()(node&a,node&b){
        if(a.x!=b.x)
        return a.x>b.x;//xiaogendui
        else
        return a.y>b.y;
    }
};
priority_queue<node,vector<node>,cmp >q;
priority_queue<long long,vector<long long>,greater<long long> >q2;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    M=m;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        q.push(a[i]);
        q2.push(a[i].x);
        minn=min(minn,a[i].y+a[i].x);
    }
    queue<node>w;
    while(!q.empty()){
        node noww=q.top();
        q.pop();
        if((m<noww.x)||((noww.x+q.top().x)>=minn)){
            q.push(noww);
            break;
        }
        ans+=2;
        m-=noww.x+q.top().x;
        swap(noww.x,noww.y);
        w.push(noww);
        noww=q.top();q.pop();
        swap(noww.x,noww.y);
        w.push(noww);
    }
    ans+=(m/minn)<<1;
    m=m%minn;
    while(!w.empty()){
        q.push(w.front());
        w.pop();
    }
    while(!q.empty()){
        node noww=q.top();
        q.pop();
        if(m>=noww.x){
            ans++;
            m-=noww.x;
            swap(noww.x,noww.y);
            q.push(noww);
        }
        else
            break;
    }

    while(!q2.empty()){
        long long noww=q2.top();
        q2.pop();
        if(M>=noww&&(noww+q2.top())<=minn){
            ans2++;
            M-=noww;
        }
        else
            break;
    }
    //if(M>=q2.top()){}
    ans2+=(M/minn)<<1;
    M%=minn;
    ans=max(ans,ans2);
    printf("%lld\n",ans);
    return 0;
}

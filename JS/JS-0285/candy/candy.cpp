#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x=0,k=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')k=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*k;
}
struct candy{
    ll x,y,id;
}c[100001];
bool vis[100001];
struct state{
    ll v,id;
    ll type;
    bool operator<(const state &ot)const{return v>ot.v;}
};
priority_queue<state>q;
stack<state>s;
ll n,m,ans;
bool cmpxy(const candy &a,const candy &b){return (a.x+a.y)<(b.x+b.y);}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++) c[i].x=read(),c[i].y=read();
    sort(c+1,c+n+1,cmpxy);
    for(int i=1;i<=n;i++) c[i].id=i;
    for(int i=1;i<=n;i++) if(c[i].x*2<c[1].x+c[1].y) q.push(state{c[i].x,c[i].id,0});
    while(!q.empty()){
        if(m>=q.top().v){ans++;m-=q.top().v;vis[q.top().id]=1;}
        s.push(q.top());
        q.pop();
    }
    ans+=2*(m/(c[1].x+c[1].y));
    m-=(m/(c[1].x+c[1].y))*(c[1].x+c[1].y);
    while(!s.empty()){
        if(m+s.top().v>=c[1].x+c[1].y) m=m+s.top().v-c[1].x-c[1].y,ans++,vis[s.top().id]=0;
        s.pop();
    }
    for(int i=1;i<=n;i++){
        if(vis[i]==0) q.push(state{c[i].x,c[i].id,0});
        else q.push(state{c[i].y,c[i].id,1});
    }
    while(!q.empty()){
        if(m>=q.top().v){ans++;m-=q.top().v;vis[q.top().id]=1;}
        q.pop();
    }
    printf("%lld",ans);
    return 0;
}


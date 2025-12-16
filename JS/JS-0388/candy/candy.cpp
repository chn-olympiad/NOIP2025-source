#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{int x,y;} info[100010];
int ans;
bool ok;
struct que{int val,id;};
bool check(int val,int id) {
    if(info[id].x==val||info[id].y==val) return true;
    else return false;
}
bool operator<(que p,que q) {
    bool pp=check(p.val,p.id);
    bool qq=check(q.val,q.id);
    if(pp&&!qq) {
        if(p.val*2!=q.val) return (p.val*2)>q.val;
        else return (p.val*3)>q.val;
    }
    else if(!pp&&qq) {
        if(p.val!=q.val*2) return p.val>(q.val*2);
        else return p.val>(q.val*3);
    }
    else if(!pp&&!qq) {
        if(p.val!=q.val) return p.val>q.val;
        else return info[p.id].x>info[q.id].x;
    }
    else return p.val>q.val;
}
priority_queue<que> pq;
queue<que> qq;
int rec,rec2=1e18,minn=1e18;
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        cin>>info[i].x>>info[i].y;
        if(info[i].x+info[i].y<minn) {
            minn=info[i].x+info[i].y;
            rec=i;
            rec2=info[i].x;
        } else if(info[i].x+info[i].y==minn) {
            if(info[i].x<rec2) {
                rec2=info[i].x;
                rec=i;
            }
        }
    }
    for(int i=1;i<=n;i++) {
        if(rec==i) pq.push({info[i].x+info[i].y,i});
        else pq.push({info[i].x,i});
    }
    while(!pq.empty()) {
        que cur=pq.top();
        pq.pop();
        if(cur.val==info[cur.id].x+info[cur.id].y) {
            ok=true;
            ans+=(m/cur.val)*2;
            m%=cur.val;
            while(!qq.empty()) {
                pq.push(qq.front());
                qq.pop();
            }
            pq.push({info[cur.id].x,cur.id});
        } else if(cur.val==info[cur.id].x) {
            if(cur.val<=m) {
                m-=cur.val;
                ans++;
                if(ok) pq.push({info[cur.id].y,cur.id});
                else qq.push({info[cur.id].y,cur.id});
            } else break;
        } else {
            if(cur.val<=m) {
                m-=cur.val;
                ans++;
                if(ok) pq.push({info[cur.id].x,cur.id});
                else qq.push({info[cur.id].x,cur.id});
            } else break;
        }
    }
    cout<<ans<<"\n";
    return 0;
}
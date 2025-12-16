#include<bits/stdc++.h>
using namespace std;
struct node{
    long long x,y,he,id,zhi;
}a[100005];
long long n,m,mhe=1e13,he1,he2,ans=0;
bool cmp(node q,node p){
    if(q.x!=p.x)
        return q.x<p.x;
    if(q.y!=p.y)
        return q.y<p.y;
    return q.id<p.id;
}
bool cmp2(node q,node p){
    node d,b;
    if(q.zhi==1){
        d.x=q.x;
        d.y=q.y;
    }else{
        d.x=q.y;
        d.y=q.x;
    }
    if(p.zhi==1){
        b.x=p.x;
        b.y=p.y;
    }else{
        b.x=p.y;
        b.y=p.x;
    }
    if(d.x!=b.x)
        return d.x<b.x;
    return d.y<b.y;
}
priority_queue<pair<long long,long long> > q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].he=a[i].x+a[i].y;
        a[i].id=i;
        a[i].zhi=1;
        if(a[i].he<mhe){
            mhe=a[i].he;
            he1=a[i].x;
            he2=a[i].y;
        }
    }
    sort(a+1,a+1+n,cmp);
    for(long long i=1;i<=n;i++){
        if(a[i].x*2<mhe){
            ans++;
            a[i].zhi=2;
            m-=a[i].x;
        }else{
            break;
        }
    }
    ans+=(int(m/mhe))*2;
    m=m%mhe;
    if(m>0){
        sort(a+1,a+1+n,cmp2);
        for(long long i=1;i<=n;i++){
            if(a[i].zhi==1){
                q.push({-a[i].x,-i});
                a[i].zhi=2;
            }else{
                q.push({-a[i].y,-i});
                a[i].zhi=1;
            }
        }
        while(m>0&&-q.top().first<=m){
            ans++;
            m-=-q.top().first;
            long long t=-q.top().second;
            q.pop();
            if(a[t].zhi==1){
                q.push({-a[t].x,-t});
                a[t].zhi=2;
            }else{
                q.push({-a[t].y,-t});
                a[t].zhi=1;
            }
        }
    }
    cout<<ans;
    return 0;
}
//唉，第一次来参加NOIP，连第一题估计都做不对了QwQ

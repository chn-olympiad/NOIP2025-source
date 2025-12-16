//1116515 T1: 生死有命，富贵在天！
#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct Node{
    int x,y;
} a[100005],b[100005];
int cmp(Node p,Node q){return p.x+p.y<q.x+q.y;}
ll calc2(int n,ll m){
    ll ans=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> que;
    for(int i=1;i<=n;i++) que.push({b[i].x,i});
    pair<int,int> now=que.top();
    if(m>=now.first){
        m-=now.first,swap(b[now.second].x,b[now.second].y),ans++;
        que.pop(),que.push({b[now.second].x,now.second});
    }
    int c=b[1].x+b[1].y;
    while(n>1){
        pair<int,int> now=que.top();que.pop();
        pair<int,int> now2=que.top();que.pop();
        if(now.first+now2.first>=c||now.first+now2.first>m){
            que.push(now),que.push(now2);
            break;
        }
        ans+=2,m-=(now.first+now2.first);
        swap(b[now.second].x,b[now.second].y);
        swap(b[now2.second].x,b[now2.second].y);
        que.push({b[now.second].x,now.second});
        que.push({b[now2.second].x,now2.second});
    }
    ans+=m/c*2,m%=c;
    return ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%d%d",&a[i].x,&a[i].y);
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++) b[i]=a[i];
    ll ans2=calc2(n,m);
    ll ans=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> que;
    for(int i=1;i<=n;i++) que.push({a[i].x,i});
    int c=a[1].x+a[1].y;
    while(n>1){
        pair<int,int> now=que.top();que.pop();
        pair<int,int> now2=que.top();que.pop();
        if(now.first+now2.first>=c||now.first+now2.first>m){
            que.push(now),que.push(now2);
            break;
        }
        ans+=2,m-=(now.first+now2.first);
        swap(a[now.second].x,a[now.second].y);
        swap(a[now2.second].x,a[now2.second].y);
        que.push({a[now.second].x,now.second});
        que.push({a[now2.second].x,now2.second});
    }
    ans+=m/c*2,m%=c;
    int now=que.top().first;
    if(m>=now) ans++;
    printf("%lld",max(ans,ans2));
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll m,k,pre,tot;
ll c[N],u;
ll ans;
struct node{
    ll x,y;
    int pos;
}a[N],b[N];
priority_queue<ll,vector<ll>,greater<ll> > q;
bool cmp1(node fir,node sed){
    if(fir.x+fir.y!=sed.x+sed.y) return fir.x+fir.y<sed.x+sed.y;
    return fir.x<sed.x;
}
bool cmp2(node fir,node sed){
    if(fir.x!=sed.x) return fir.x<sed.x;
    return fir.y<sed.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].pos=i;
        b[i]=a[i];
    }
    sort(a+1,a+1+n,cmp1);
    sort(b+1,b+1+n,cmp2);
    k=m/(a[1].x+a[1].y);
    ans+=2*k;
    m-=k*(a[1].x+a[1].y);
    for(int i=1;i<=n;i++)
        q.push(b[i].x);
    while(!q.empty()){
        u=q.top();
        if(m<u) break;
        ans++;
        m-=u;
        q.pop();
    }
    while(k&&!q.empty()){
        u=q.top();
        q.pop();
        if(q.empty()){
            q.push(u);
            break;
        }
        if(q.top()+u<a[1].x+a[1].y){
            m=m+a[1].x+a[1].y-(q.top()+u);
            k--;
            q.pop();
        }
        else{
            q.push(u);
            break;
        }
    }
    k=m/(a[1].x+a[1].y);
    ans+=2*k;
    m-=k*(a[1].x+a[1].y);
    while(!q.empty()){
        u=q.top();
        if(m<u) break;
        ans++;
        m-=u;
        q.pop();
    }
    cout<<ans;
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct node{
    ll x,y;
}a[100005];
bool cmp(node p,node q){
    if(p.x+p.y==q.x+q.y) return p.x<q.x;
    return p.x+p.y<q.x+q.y;
}
ll n,m;
priority_queue<ll,vector<ll>,greater<ll>> Q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
    sort(a+1,a+1+n,cmp);
    ll cnt=m/(a[1].x+a[1].y);
    m%=(a[1].x+a[1].y);
    for(int i=1;i<=n;i++){
        Q.push(a[i].x);
    }
    ll res=0;
    while(!Q.empty()){
        ll u=Q.top();
        Q.pop();
        if(u<=m){
            m-=u;
            res++;
        }else{
            if(!Q.empty()&&cnt){
                ll v=Q.top();
                Q.pop();
                if(u+v<a[1].x+a[1].y){
                    m+=a[1].x+a[1].y;
                    m-=u+v;
                    cnt--;
                    res+=2;
                }
            }
        }
    }
    cout<<res+cnt*2<<"\n";
    return 0;
}
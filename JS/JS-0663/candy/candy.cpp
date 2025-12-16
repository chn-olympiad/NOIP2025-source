#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,ans,minn,mini;
priority_queue<ll,vector<ll>,greater<ll> > q;
struct sweet{
    ll a,b,id;
}a[N];
bool cmp(sweet x,sweet y){
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    minn=1e10;
    for(int i=1;i<=n;i++){
        cin>>a[i].a>>a[i].b;
        a[i].id=i;
        if(a[i].a+a[i].b<minn){
            minn=a[i].a+a[i].b;
            mini=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(mini!=i&&a[i].a<=minn){
            q.push(a[i].a);
        }
    }
    while(!q.empty()){
        ll p1=q.top();
        q.pop();
        if(q.empty()){
            break;
        }
        ll p2=q.top();
        q.pop();
        if(p1+p2<=minn&&p1+p2<=m){
            ans+=2;
            m=m-p1-p2;
        }
        else{
            q.push(p1);
            q.push(p2);
            break;
        }
    }
    q.push(a[mini].a);
    ll num=m/minn;
    ans+=num*2;
    m-=num*minn;
    while(!q.empty()){
        if(m>=q.top()){
            m-=q.top();
            q.pop();
            ans++;
        }
        else{
            break;
        }
    }
    cout<<ans;
    return 0;
}

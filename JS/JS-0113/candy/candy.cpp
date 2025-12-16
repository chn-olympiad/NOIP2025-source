#include <bits/stdc++.h>
using namespace std;
int n,nm,b=0,abc=1;
long long m,ans,sm;
priority_queue<int,vector<int>,greater<int> > pq;
struct node{
    int x,y,z;
}a[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int pos=1;
    int tz=2147400000,tx=-1;
    for (int i=1;i<=n;++i){
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
        if (a[i].z<tz){
            tz=a[i].z;
        }
    }
    for (int i=1;i<=n;++i){
        pq.push(a[i].x);
    }
    int _mod;
    _mod=m%tz;
    while(pq.size()){
        if (sm+pq.top()>_mod){
            ans+=nm;
            _mod-=sm;
            m-=sm;
            nm=0;
            sm=0;
            abc=0;
            break;
        }
        sm+=pq.top();
        pq.pop();
        nm++;
    }
    if (abc){
        ans+=nm;
        _mod-=sm;
        m-=sm;
        nm=0;
        sm=0;
        abc=0;
    }
    int i=0;
    while(pq.size()){
        if (sm+pq.top()>tz+_mod){
            if (i>2*pos){
                sm-=(tz+_mod);
                m-=(tz+_mod);
                _mod=0;
                b=i;
                pos++;
            }
            else{
                ans+=b;
                break;
            }
        }
        sm+=pq.top();
        pq.pop();
        ++i;
    }
    ans+=m/tz*2;
    cout<<ans;
    return 0;
}

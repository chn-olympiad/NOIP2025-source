#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{
    int a,b;
    bool operator <(const node&Q)const{
        if(a==Q.a)return b>Q.b;
        return a>Q.a;
    }
};
int n,m,lj,s[N],m2,lj2;
priority_queue<node>q,p;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    m2=m;
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
        p.push({a,b});
        q.push({a,b});
        s[i]=a+b;
    }sort(s+1,s+1+n);
    if(m>=s[1]){
        lj=2*(m/s[1]);
        m=m%s[1];
    }
    while(1){
        node t=q.top();
        q.pop();
        if(t.a>m)break;
        m-=t.a;
        lj++;
        q.push({t.b,t.a});
    }
    while(1){
        node t=p.top();
        p.pop();
        if(t.a>m2)break;
        m2-=t.a;
        lj2++;
        p.push({t.b,t.a});
    }
    cout<<max(lj,lj2);
    return 0;
}


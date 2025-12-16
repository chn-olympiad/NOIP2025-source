#include <bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
using namespace std;
struct Candy{
    int x,y,z;
};
bool cmp(Candy aa,Candy bb){
    return aa.z<bb.z;
}
Candy c[100005];
int n,m,x[100005],y[100005],cnt,vis[100005];
priority_queue<int,vector<int>,greater<int> >q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    rep(i,1,n){
        scanf("%lld%lld",&c[i].x,&c[i].y);
        c[i].z=c[i].x+c[i].y;
    }
    sort(c+1,c+1+n,cmp);
    rep(i,2,n){
        q.push(c[i].x);
    }
    int j=0,i=0;
    while(q.top()<=c[1].z/2&&m>=q.top()&&!q.empty()){
        if(j+q.top()>c[1].z){
            if(i>=2){
                cnt+=i;
                i=0;j=0;
            }
            else{
                m+=j;
                rep(k,1,i)q.push(vis[i]);
                i=0;j=0;
                break;
            }
        }
        else{
            j+=q.top();
            i++;
            m-=q.top();
            vis[i]=q.top();
            q.pop();
        }
    }
    if(i>=2){
        cnt+=i;
        i=0;j=0;
    }
    else if(i>0){
        m+=j;
        rep(k,1,i)q.push(vis[i]);
        i=0;j=0;
    }
    cnt+=m/c[1].z*2;
    m%=c[1].z;
    q.push(c[1].x);
    while(m>=q.top()&&!q.empty()){
        m-=q.top();
        cnt++;
        q.pop();
    }
    printf("%lld",cnt);
    return 0;
}

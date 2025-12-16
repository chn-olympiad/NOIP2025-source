#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+3;
int n,m,ans,mi=1e15;//sum min
int cnt;
struct node{
    int x,y,c;//zhiyue canshu shifou kunbang
    bool operator < (const node &a) const{
        if(x==a.x){
            if(y==a.y) return c<a.c;
            else return y>a.y;
        }
        else
            return x>a.x;
    }
};
priority_queue<node>q;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    m*=2;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        q.push({x*2,y*2,0});
        q.push({x+y,x+y,1});
    }
    while(cnt<m&&!q.empty()){
        int x=q.top().x,y=q.top().y,c=q.top().c;
        q.pop();
        if(c){
            if(cnt+x+y<=m){
                ans+=2*((m-cnt)/(x+y)),cnt+=((m-cnt)/(x+y))*(x+y);
                q.push({x,y,c});
            }
        }
        else{
            if(cnt+x>m) break;
            ans++,cnt+=x;
            q.push({y,x,c});
        }
    }
    cout<<ans;
    return 0;
}

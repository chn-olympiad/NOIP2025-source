#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;
#define int long long
#define MAXN 100005
int n,m,ans;
struct itm{
    int tp,is_inf,y;
    bool operator<(const itm& oth)const {
        return tp>oth.tp;
    }
}w;
priority_queue<itm> q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;m=m*2;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        q.push({x+y,1,-1});
        q.push({x+x,0,y+y});
    }
    while(!q.empty()){
        w=q.top(),q.pop();
        if(w.is_inf){
            int t=m/w.tp;
            m-=w.tp*t;
            ans+=t;
        }else{
            if(m>=w.tp){
                m-=w.tp;
                ans++;
                if(w.y!=-1) q.push({w.y,0,-1});
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}

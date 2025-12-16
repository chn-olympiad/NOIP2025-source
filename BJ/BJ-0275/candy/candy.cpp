#include<bits/stdc++.h>
using namespace std;
#define maxn 100005
struct candy{
    int x,y;
    bool operator<(candy rhs){
        if(x+y!=rhs.x+rhs.y){
            return x+y<rhs.x+rhs.y;
        }
        if(x!=rhs.x){
            return x<rhs.x;
        }
        return false;
    }
}c[maxn];
int n,m,ans;
bool cmp(candy x,candy y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
    }
    sort(c+1,c+n+1);
    int tmp=c[1].x+c[1].y;
    ans=(m/tmp)<<1;
    m%=tmp;
    sort(c+1,c+n+1,cmp);
//    cerr<<tmp<<' '<<ans<<'\n';
    for(int i=1;i<=n;i++){
        if(c[i].x<=m){
            m-=c[i].x;
            ans++;
            continue;
        }
        if(i!=n&&c[i].x+c[i+1].x<tmp){
            m+=tmp;
            m-=c[i].x+c[i+1].x;
            i++;
        }
    }
    cout<<ans;
    return 0;
}
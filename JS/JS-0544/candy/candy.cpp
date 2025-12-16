#include<bits/stdc++.h>
using namespace std;
const int MAXN=2000000000;
int n;
unsigned long long m,ans;
struct candy{
    int x,y;
    int coup;
}c[100010];
int min_x=MAXN,min_coup=MAXN;

void solveA(){
    ans=m/min_x;
}
bool cmpB(candy u,candy v){
    return u.x < v.x;
}
void solveB(){
    ans+=(m/min_coup)*2;
    unsigned long long rest=m-(m/min_coup)*min_coup;
    sort(c+1,c+n+1,cmpB);
    int cnt=1;
    while(rest >0){
        if(rest >= c[cnt].x){
            rest -= c[cnt].x;
            cnt++;
            ans++;
        }else break;
    }
}

void solve(){
    sort(c+1,c+n+1,cmpB);
    int cnt=1;
    while(c[cnt].x + c[cnt+1].x <= min_coup && cnt+1 <=n){
        m-=(c[cnt].x + c[cnt+1].x);
        ans+=2;
        cnt+=2;
    }
    ans+=(m/min_coup)*2;
    m-=(m/min_coup)*min_coup;
    if(c[cnt].x <= m)ans++;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin>>n>>m;
    bool ftrA=1,ftrB=1;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        if(c[i].x != c[i].y)ftrA=0;
        if(c[i].x < c[i].y)ftrB=0;
        c[i].coup=c[i].x+c[i].y;
        min_x=min(c[i].x,min_x);
        min_coup=min(c[i].coup,min_coup);
    }
    if(ftrA){
        solveA();
        cout<<ans<<"\n";
        return 0;
    }
    if(ftrB){
        solveB();
        cout<<ans<<"\n";
        return 0;
    }
    solve();
    cout<<ans<<"\n";
    return 0;
}
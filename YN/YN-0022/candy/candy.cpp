#include<bits/stdc++.h>
using namespace std;
#define int long long
struct cd{
    int x,y,id;
}can[1000005],can1;
int n,m;
bool cmp (cd a,cd b){
    if(a.x!=b.x)return a.x<b.x;
    return a.y<b.y;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int c2=INT_MAX;
    can1={c2,c2,0};
    for(int i=1;i<=n;i++){
        cin>>can[i].x>>can[i].y;
        if(can[i].x+can[i].y<c2){
            c2=can[i].x+can[i].y;
            can1=can[i];
        }
    }
    sort(can+1,can+1+n,cmp);
    int cost=0,cnt=0,flag=0,ans=m/c2*2;
    for(int i=1;i<=n;i++){
        if(cost+can[i].x<=m){
            cnt++;
            cost+=can[i].x;
            int now=cnt+(m-cost)/c2*2;
            if(m-(cost+(m-cost)/c2*c2)>=can1.x)now++;
         //   cout<<now<<endl;
            ans=max(ans,now);
        }else{
            break;
        }
    }
    cout<<ans;
    return 0;
}

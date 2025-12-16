#include<bits/stdc++.h>
#define int long long
using namespace std;

struct node{
    int x,y;
};
node a[200005];

bool cmp1(node x,node y){
    return x.x+x.y<y.x+y.y;
}

bool cmp2(node x,node y){
    return x.x<y.x;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n,m; cin>>n>>m;

    for(int i=1;i<=n;i++){
        int x,y; cin>>x>>y;
        a[i]={x,y};
    }

    sort(a+1,a+1+n,cmp1);
    int mn; mn=a[1].x+a[1].y;
    sort(a+1,a+1+n,cmp2);

    int cnt; cnt=(m/mn)*2;
    int now; now=cnt/2*mn;
    int ans; ans=cnt;
    //cout<<ans<<endl;
    for(int i=1;i<=n;i++){
        //cout<<i<<": "<<a[i].x<<endl;
        while(now+a[i].x>m){
            now-=mn;
            cnt-=2;
        }

        if(cnt<0){
            break;
        }

        cnt++;
        now+=a[i].x;
        //cout<<cnt<<" "<<now<<endl;

        ans=max(ans,cnt);
    }

    cout<<ans<<endl;
}

/*
欸不是T1怎么还是反贪
why is problem A still a greedy modification
不会假了吧
is it fake?
done at 08:46 by luogu 635361
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,sum,cnt;
struct node{
    int x,y,s;
}a[100010];
int vis[100010];
bool cmp(node a,node b){
    if(a.s==b.s) return a.y<b.y;
    return a.s<b.s;
}
priority_queue<pair<int,int> ,vector< pair<int,int> >,greater<pair<int,int> > > q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;a[i].s=a[i].x+a[i].y;
    }sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        q.push(make_pair(a[i].x,i));
    }
    while(!q.empty()){
        int x=q.top().first,p=q.top().second;
        q.pop();
        if(x>a[1].s/2){
            //cout<<x;
            break;
        }
        sum+=x;cnt++;
        if(sum>=m){
            if(sum>m) cnt--;
            cout<<cnt;
            return 0;
        }
        if(p!=1&&a[p].s==a[1].s&&a[p].x==a[p].y){
            sum+=x;cnt++;
        }if(sum>=m){
            if(sum>m) cnt--;
            cout<<cnt;
            return 0;
        }
        vis[p]=1;
    }//keng ding yong 1 bushi!
    //yan su gou mai di yi ke
    //cout<<a[1].s;
    //if(a[1].x<=a[1].s/2){
    //    cout<<cnt+(m-sum)/a[1].s*2+((m-sum)%a[1].s>=a[1].y);
    //}else{
        int minn=1e18;
        if(vis[1]) minn=min(minn,a[1].x);
        else minn=min(minn,a[1].y);
        for(int i=2;i<=n;i++){
            if(vis[i]) minn=min(minn,a[i].y);
            else minn=min(minn,a[i].x);
        }//cout<<(m-sum)%a[1].s;
        //cout<<minn<<" ";
        cout<<cnt+(m-sum)/a[1].s*2+((m-sum)%a[1].s>=minn);
    //}
    
    return 0;
}
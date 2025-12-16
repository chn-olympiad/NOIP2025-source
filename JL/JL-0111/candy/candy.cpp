#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010;
int n,m;
struct node{
    int x,y;
    int id;
}stu[N];
int minn=1e18;
int id;
int ans;
bool cmp(node a,node b){
    return a.x<b.x;
}
bool ycmp(node a,node b){
    return a.id<b.id;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int ym=m;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&stu[i].x,&stu[i].y);
        stu[i].id=i;
        if(stu[i].x+stu[i].y<minn){
            minn=stu[i].x+stu[i].y;
            id=i;
        }
        else if(stu[i].x+stu[i].y==minn && stu[i].x<stu[id].x) id=i;
    }
    sort(stu+1,stu+n+1,cmp);
    int now=m%minn;
    ans=m/minn*2;
    int yans=ans;
    int yid=0;
    for(int i=1;i<=n;i++){
        if(stu[i].x<=now){
            now-=stu[i].x;
            ans++;
            yid=i;
        }
        else break;
    }
    int oans=0;
    for(int i=1;i<=n;i++){
        if(stu[i].x<=m){
            m-=stu[i].x;
            oans++;
        }
        else break;
    }
    ans=max(ans,oans);
    /*
    for(int k=1;k<=ym%minn;k++){
        sort(stu+1,stu+n+1,ycmp);
        oans=yans-2*k;
        now=ym%minn+minn*k;
        sort(stu+1,stu+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(stu[i].x<=now && i!=id){
                now-=stu[i].x;
                oans++;
            }
            else break;
        }
        if(oans>ans) ans=oans;
        else break;
    }
    */
    int cost=0;
    for(int i=1;i<=n;i++){
        cost+=stu[i].x;
        int nowm=ym-cost;
        oans=i+nowm/minn*2;
        ans=max(ans,oans);
    }
    cout<<ans;
    return 0;
}

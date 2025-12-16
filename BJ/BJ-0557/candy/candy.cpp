#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=0x3f3f3f3f;
long long n,m,sum[100005],flag;
long long ans,minn=inf,summ;
struct Node{
    long long x,y,id,cnt;
}e[100005];
bool cmp(Node a,Node b){
    if(a.x==b.x)return a.id<b.id;
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
    long long ans1=ans;
        scanf("%lld%lld",&e[i].x,&e[i].y);
        sum[i]=e[i].x+e[i].y;e[i].id=i;
        if(sum[i]<minn){
            minn=sum[i];flag=i;
        }
    }
    // cout<<minn<<" "<<e[flag].x<<" "<<e[flag].y<<endl;
    sort(e+1,e+n+1,cmp);
    int i,flag1=flag;
    for(i=1;i<=n;++i){
        if(e[i].x*2>=minn)break;
        if(e[i].id==flag)flag1=i;
        m-=e[i].x;++ans;
        // cout<<m<<" "<<e[i].x<<endl;
    }
    ans+=m/minn*2;
    m%=minn;
    // cout<<m<<" "<<e[i].x<<" "<<ans<<endl;
    if(m+e[i-1].x>=minn)++ans,--i,m=m+e[i-1].x-minn;
    if(e[flag1].x<e[flag1].y&&e[flag1].y<=m)++ans,m-=e[flag1].y;
    if(e[i].x<=m)++ans,m-=e[i].x;
    cout<<ans<<endl;
    return 0;
}//9:47 AC万岁
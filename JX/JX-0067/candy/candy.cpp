#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+7;
struct node{
    int num,id,y;
}x[N],sum[N];
int n,m,ans,y,vis;
bool cmp(node p,node q){
    return p.num<q.num;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i].num>>y;
        sum[i].num=x[i].num+y;
        x[i].id=sum[i].id=i;
        x[i].y=sum[i].y=y;
    }
    sort(x+1,x+1+n,cmp);sort(sum+1,sum+1+n,cmp);
    int now=1;
    while(now<=n&&m){
        if(now==n){
            int flag=1;
            if(x[now].num<=sum[1].y&&x[now].num<=m){
                ans++,m-=x[now].num;flag=0;
                if(x[now].id==sum[1].id) vis=x[now].num;
            }
            now-=flag;
            break;
        }
        int tmp=x[now].num+x[now+1].num;
        if(tmp>m||tmp>sum[1].num) {now--;break;}
        if(tmp<=sum[1].num){
            ans+=2,m-=tmp;
            if(x[now].id==sum[1].id)
                vis=x[now].num;
            if(x[now+1].id==sum[1].id)
                vis=x[now+1].num;
        }
        now+=2;
    }
    if(vis) ans--,m+=vis;
    int tmp=m/sum[1].num;m%=sum[1].num;
    ans+=2*tmp;
    if(m>sum[1].num-sum[1].y) ans++,m-=(sum[1].num-sum[1].y);
    for(int i=1;i<=now;i++)
        if(m+x[i].num>sum[1].num)
            ans++;
    cout<<ans;
    return 0;
}

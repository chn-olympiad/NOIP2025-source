#include<bits/stdc++.h>
using namespace std;
#define int long long
int n;
int m;
const int N=1e5+7;
int pre[N];
struct node{
    int x;
    int y;
    double ping;
    bool used=0;
    int bi;
}c[N];
int ans=0;
bool cmp1(node a,node b){
    return a.ping<b.ping;
}
bool cmp2(node a,node b){
     return a.x<b.x;

}
bool cmp3(node a,node b){
    return a.bi<b.bi;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].ping=(double)(c[i].x+c[i].y)/2*1.0;
    }

    sort(c+1,c+n+1,cmp1);
    int now=(c[1].x+c[1].y);
    //cout<<now<<" "<<c[1].ping<<'\n';
    sort(c+1,c+n+1,cmp2);
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+c[i].x;
        //cout<<pre[i]<<'\n';
    }
    while(1){
        if(m-now<pre[n]){
            break;
        }
        ans+=2;
        m=m-now;
        //cout<<ans<<"while_ing"<<'\n';
    }
    //cout<<m<<'\n';
    //sort(c+1,c+n+1,cmp2);
    int now_ans;
    int xxx;
    for(int i=0;i<=n;i++){
        if(m<pre[i]) break;
        int k=i,l=((m-pre[i])/now);
        //cout<<"l"<<" "<<l<<'\n';
        l=l*2;
        now_ans=ans+l+k;
        //cout<<k<<" "<<l<<" "<<ans<<"--"<<now_ans<<'\n';
        now_ans=max(ans,now_ans);
        xxx=max(xxx,now_ans);
    }
    ans=max(xxx,ans);
    //int rest=m%2;
    /*for(int i=1;i<=n;i++){
        if(m>c[i].x){
            ans+=1;
            m-=c[i].x;
            c[i].used=1;
        }
    }*/



    /*for(int i=1;i<=n;i++){
        if(c[i].used==1){
            c[i].bi=c[i].y;
        }
        else c[i].bi=c[i].x;
    }
    sort(c+1,c+n+1,cmp3);
    for(int i=1;i<=n;i++){
        if(m>c[i].bi){
            ans++;
            m-=c[i].bi;
        }
    }*/
    cout<<ans;
    return 0;
}

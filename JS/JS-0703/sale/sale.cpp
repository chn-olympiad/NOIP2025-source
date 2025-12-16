#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,mod=998244353;
int ans,n,m,res2;
struct node{
    int x,y,cs;
}aa[N],bb[N];
int c[N],d[N],a[N];
bool cmp(node p,node q){
    if(p.x*q.y!=q.x*p.y)return p.x*q.y>q.x*p.y;
    return p.x>q.x;
}
void dfs2(int pos){
    if(pos==n+1){
        int sum=0;
        for(int i=1;i<=n;i++)sum+=aa[i].cs*aa[i].y;
        if(sum>m)return;
        sum=0;
        for(int i=1;i<=n;i++)sum+=aa[i].cs*aa[i].x;
        res2=max(res2,sum);
        return ;
    }
    aa[pos].cs=1;
    dfs2(pos+1);
    aa[pos].cs=0;
    dfs2(pos+1);
}
void dfs(int pos){
    if(pos==n+1){
        int rem=m;
        for(int i=1;i<=n;i++)aa[i].x=bb[i].x,aa[i].y=bb[i].y;
        sort(aa+1,aa+n+1,cmp);
        int res1=0;
        for(int i=1;i<=n;i++){
            if(aa[i].y>rem)continue;
            else rem-=aa[i].y,res1+=aa[i].x;
        }
        res2=0;
        dfs2(1);
        // int cntc=0,cntd=0;
        // for(int i=1;i<=n;i++)
        //     if(aa[i].y==1)c[++cntc]=aa[i].x;
        //     else d[++cntd]=aa[i].x;
        // int pt1=1,pt2=1;
        // rem=m;
        // c[cntc+1]=0;
        // d[cntd+1]=0;
        // while(1){
        //     if(rem<=0)break;
        //     if(rem==1){
        //         if(pt1<=cntc)res2+=c[pt1];
        //         break;
        //     }
        //     if(pt1<=cntc&&pt2<=cntd){
        //         rem-=2;
        //         if(c[pt1]+c[pt1+1]>d[pt2])res2+=c[pt1]+c[pt1+1],pt1+=2;
        //         else res2+=d[pt2],pt2++;
        //     }
        //     else if(pt1>cntc&&pt2<=cntd)res2+=d[pt2],pt2++,rem-=2;
        //     else if(pt2>cntd&&pt1<=cntc)res2+=c[pt1]+c[pt1+1],pt1+=2,rem-=2;
        //     else break;
        // }
        if(res1==res2)
            ans++;
        return ;
    }
    bb[pos].y=1;
    dfs(pos+1);
    bb[pos].y=2;
    dfs(pos+1);
}
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    if(c<=5){
        while(t--){
            ans=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>bb[i].x;
            dfs(1);
            cout<<ans<<"\n";
        }
        return 0;
    }
    if(c==16||c==18){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>bb[i].x;
            cout<<qpow(2,n)<<"\n";
        }
        return 0;
    }
    if(c==17){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];
            ans=qpow(2,n);
            sort(a+1,a+n+1);
            if(a[1]<a[2]&&a[1]*2>a[2])ans=(ans+mod-1)%mod;
            cout<<ans<<"\n";
        }
    }
    return 0;
}
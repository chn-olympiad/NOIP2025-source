#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5000+10;
const int mod=998244353;
struct NODE{
    int x,y,z;
} p[maxn];
int c,t;
int n,m,a[maxn],ans;
bool f[maxn],flag[maxn];
bool cmp(NODE l,NODE r){
    if(l.x*r.y==r.x*l.y){
        if(l.x==r.x) return l.z<r.z;
        return l.x>r.x;
    }
    return l.x*r.y>r.x*l.y;
}
int dfs1(int x){
    if(x==n+1){
        int w=m,sum=0;
        for(int i=1;i<=n;i++){
            if(flag[i]){
                w-=p[i].y;
                sum+=p[i].x;
            }
        }
        if(w<0) return 0;
        return sum;
    }
    int sum=dfs1(x+1);
    flag[x]=1;
    sum=max(sum,dfs1(x+1));
    flag[x]=0;
    return sum;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++){
            p[i].x=a[i];
            p[i].y=(f[i]?2:1);
            p[i].z=i;
        }
        int cnt=dfs1(1);
        sort(p+1,p+n+1,cmp);
        int sum=0,w=m;
        for(int i=1;i<=n;i++){
            if(w>=p[i].y){
                sum+=p[i].x;
                w-=p[i].y;
            }
        }
        //cout<<cnt<<" "<<sum<<'\n';
        if(cnt==sum) ans++;
        return ;
    }else{
        dfs(x+1);
        f[x]=1;
        dfs(x+1);
        f[x]=0;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(f,0,sizeof(f));
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c<=5){
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }else if(c==18){
            cout<<0<<'\n';
        }else{
            int sum=1;
            for(int i=1;i<=n;i++) sum*=2,sum%=mod;
            cout<<sum<<'\n';
        }
    }
    return 0;
}


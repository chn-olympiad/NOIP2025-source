#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+15;
int c,t;
int n,m,a[maxn];
int p[maxn],mx;
int ans=0;
struct V{
    int ori,now;
}q[maxn];
void get_mx(int k,int mny,int sum){
    mx=max(mx,sum);
    for(int i=1;i<=n;i++){
        if(mny<q[i].now){
            continue;
        }
        get_mx(k+1,mny-q[i].now,sum+q[i].ori);
    }
}
void dfs(int k){
    // cout<<k<<'\n';
    if(k>n){
        // cout<<1<<'\n';
        for(int i=1;i<=n;i++){
            q[i].now=p[i];
            q[i].ori=a[i];
        }
        sort(q+1,q+n+1,[&](V a,V b){
            if(1.0*(float)a.ori/a.now>1.0*(float)b.ori/b.now)return 1;
            else return 0;
        });
        // for(int i=1;i<=n;i++){
        //     cout<<q[i].ori<<' '<<q[i].now<<' ';
        // }
        // cout<<'\n';
        int mm=m;
        int sum=0;
        for(int i=1;i<=n;i++){
            if(mm<q[i].now)break;
            mm-=q[i].now;
            sum+=q[i].ori;
        }
        get_mx(1,m,0);
        // cout<<mx<<' '<<sum<<'\n';
        if(sum>=mx)ans++;
        return;
    }
    p[k]=1;
    dfs(k+1);
    p[k]=2;
    dfs(k+1);
}
int main(){

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        // cout<<n<<m<<'\n';
        for(int i=1;i<=n;i++){
            cin>>a[i];
            // cout<<a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
    }

    return 0;
}
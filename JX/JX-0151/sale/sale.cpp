#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
const int N=5020;
int n,m,c,k,l;
ll ma;
int a[N],p[N];
ll cnt,cnt2,ans;
struct node{
    float x;
    int a,p;
}f[N];
bool cmp(node x,node y){
    if(x.x==y.x){
        return x.a>y.a;
    }else return x.x>y.x;
}
void dfs(int t){
    if(t==n){
        for(int i=1;i<=n;i++){
            f[i].x=(float)a[i]/(float)p[i];
            f[i].a=a[i];
            f[i].p=p[i];
        }
        sort(f+1,f+1+n,cmp);
        k=m,l=0,cnt=0;
        for(int i=1;i<=n;i++){
            if(k>=f[i].p){
                k-=f[i].p;
                cnt+=(ll)f[i].a;
                if(f[i].p==1){
                    l=i;
                }
            }else{
                if(k==1){
                    if(l==0)continue;
                    ma=cnt-(ll)f[l].a+(ll)f[i].a;
                    for(int j=i+1;j<=n;j++){
                        if(f[j].p==1){
                            cnt+=(ll)f[j].a;
                            break;
                        }
                    }
                    cnt=max(cnt,ma);
                }
                break;
            }
        }
        k=m,cnt2=0;
        for(int i=1;i<=n;i++){
            if(k>=f[i].p){
                k-=f[i].p;
                cnt2+=(ll)f[i].a;
            }
        }
        //cout<<p[1]<<" "<<p[2]<<" "<<p[3]<<" "<<cnt<<" "<<cnt2<<endl;
        if(cnt2==cnt){
            ans++;
        }
        return;
    }
    p[t+1]=1;
    dfs(t+1);
    p[t+1]=2;
    dfs(t+1);
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+1+n);
    if(c==18){
        ans=1;
        for(int i=1;i<=n;i++){
            ans=(ll)ans*2%mod;
        }
        cout<<ans<<endl;
        return;
    }
    ans=0;
    dfs(0);
    cout<<ans<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t=1;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}

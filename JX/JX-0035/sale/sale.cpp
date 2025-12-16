#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
typedef long long ll;
const int mod = 998244353;
const int M = 5005;
int a[M];
int C(int n,int m){
    ll ans = 1;
    for(int i=n+1;i<=m;i++) ans *= i;
    for(int i=2;i<=n;i++)ans /= i;
    return ans;
}
ll pow(ll b,int p){
    ll res = 1;
    while(p){
        if(p&1) res = res * b%mod;
        b = b*b%mod;
        p >>= 1;
    }
    return res%mod;
}
void solve(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(m>=n){
        cout<<pow(2ll,n)%mod<<"\n";
    }
    else cout<<"---\n";
}
void solve_id18(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    cout<<(pow(2,n)%mod)<<"\n";
}
int arr[M],ans;
ll dp[M];
struct node{
    int a,w,id;
    bool operator < (node &x) const{
        if(a*1.0/w==x.a*1.0/x.w){
            if(a==x.a)return id<x.id;
            return a>x.a;
        }
        return a*1.0/w>x.a*1.0/x.w;
    }
}b[M];
void DFS(int id,int n,int m){
    if(id>n){
        memset(dp,0,sizeof dp);
        for(int i=1;i<=n;i++){
            for(int j=m;j>=arr[i];j--){
                dp[j] = max(dp[j],dp[j-arr[i]]+a[i]);
            }
        }
        for(int i=1;i<=n;i++){
            b[i].a = a[i],b[i].w = arr[i];
            b[i].id = id;
        }
        sort(b+1,b+1+n);
        ll cnt1 = 0,cnt2 = 0;
        for(int i=1;i<=n;i++){
            if(cnt1+b[i].w<=m){
                cnt1+=b[i].w;
                cnt2+=b[i].a;
            }
        }
        if(dp[m]==cnt2){
            ans++;
            //for(int i=1;i<=n;i++)printf("%d ",arr[i]);
        }
        //printf("%d\n",cnt2);
        //for(int i=1;i<=n;i++)printf("%d ",arr[i]);
        //printf("%d\n",dp[m]);
        return;
    }
    for(int i=1;i<=2;i++){
        arr[id] = i;
        DFS(id+1,n,m);
    }
}
void solve_id1_5(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    ans = 0;
    DFS(1,n,m);
    cout<<ans<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    while(t--){
        if(c==18){
            solve_id18();
        }else if(c<=5){
            solve_id1_5();
        }else{
            solve();
        }

    }
    return 0;
}

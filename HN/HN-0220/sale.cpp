#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=998244353;
int n,m,a[N],c,t,cnt,v[N];
long long ans;
long long sum=1,z,s1[N],dp[N];
struct node{
    int a,v;
    int s;
}e[N],e1[N];
long long power(int a,int b){
    long long ans=1;
    for(;b;b>>=1){
        if(b&1) ans=ans*a%M;
        a=a*a%M;
    }
    return ans;
}
bool cmp(node x,node y){
    return x.s>y.s;
}
void print(){
    for(int i=1;i<=n;i++){
        if(e[i].v==1){
            e1[i].s=2*e[i].a,e1[i].a=e[i].a;
        }else e1[i].s=e[i].a,e1[i].a=e[i].a;
        e1[i].v=e[i].v;
    }
    sort(e1+1,e1+1+n,cmp);
    int x=m;
    long long cnt=0;
    for(int i=1;i<=n;i++){
        if(x-e1[i].v>=0){
            x-=e1[i].v;
            cnt+=e1[i].a;
        }
    }
    x=m;
    // memset(dp,0,sizeof(dp));
    for(int i=1;i<=x;i++) dp[i]=0; 
    for(int i=1;i<=n;i++){
        for(int j=x;j>=e1[i].v;j--){
            dp[j]=max(dp[j],dp[j-e1[i].v]+e1[i].a);
        }
    }
    if(cnt>=dp[x]) ans++;
}
void dfs(int x){
    if(x>n){
        print();
        return ;
    }
    e[x].v=1;
    dfs(x+1);
    e[x].v=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    froepen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    cin>>n>>m;
    z=power(2,n);
    for(int i=1;i<=n;i++){
        cin>>e[i].a;
        if(i!=1&&e[i].a==e[i-1].a) cnt++;
    }
    if(cnt==n-1){
        cout<<z;
        return 0;
    }
    dfs(1);
    cout<<ans;


    return 0;
}
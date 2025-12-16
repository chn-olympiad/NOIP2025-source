#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int a[5020];
int w[5020];
long long ans=0;
int ppp(int a,int b){
    long long m=a;
    long long ans2=1;
    while(b!=0){
        if(b%2==1){
            ans2*=m;
            ans2%=mod;
        }
        b/=2;
        m*=m;
        m%=mod;
    }
    return ans2;
}
struct node{
    int c;
    float d;
}b[5020];
bool cmp(node x,node y){
    //cout<<x.d<<" "<<y.d<<" "<<x.c<<" "<<y.c<<" ";
    if(x.d!=y.d){
        //cout<<"!";
        return x.d>y.d;
    }
    if(a[x.c]!=a[y.c]) return a[x.c]>a[y.c];
    return x.c<y.c;
}
long long ww=0;
void dfs2(int x,long long p,int k){
    if(k==0||x>n){
        ww=max(ww,p);
        return;
    }
    if(w[x]<=k){
        dfs2(x+1,p+a[x],k-w[x]);
    }
    dfs2(x+1,p,k);
}
void dfs(int x,int k){
    if(x>n){
        ww=0;
        dfs2(1,0,k);
        for(int i=1;i<=n;i++){
            b[i].d=float(a[i])/w[i];
            b[i].c=i;
        }
        //cout<<b[2].d<<" "<<b[3].d<<" ";
        sort(b+1,b+1+n,cmp);
        long long www=0;
        for(int i=1;i<=n;i++){
            //cout<<b[i].c<<" ";
            if(k>=w[b[i].c]){
                k-=w[b[i].c];
                www+=a[b[i].c];
            }
            else if(k==0) break;
        }
        if(ww==www) ans++;
        //cout<<ww<<" "<<www<<endl;
        return;
    }
    w[x]=1;
    dfs(x+1,k);
    w[x]=2;
    dfs(x+1,k);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        int flag=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(i!=1&&a[i]!=a[i-1]) flag=1;
        }
        if(flag==0){
            cout<<ppp(2,n)<<endl;
            continue;
        }
        dfs(1,m);
        cout<<ans<<endl;
    }
    return 0;
}
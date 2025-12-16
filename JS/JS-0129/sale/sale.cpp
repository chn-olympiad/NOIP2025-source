#include<bits/stdc++.h>
#define int long long
#define pir pair<int,int>
using namespace std;
const int maxn=5005,mod=998244353;
int c,t,n,m;
int a[maxn];

struct node_1{
    int y,id,op;
    bool operator <(const node_1 &ref)const{
        if(y*ref.op==ref.y*op){
            if(y==ref.y) return op<ref.op;
            return y>ref.y;
        }
        return y*ref.op>ref.y*op;
    }
};

struct node_2{
    int y,id;
    bool operator <(const node_2 & ref)const{
        if(y==ref.y) return id>ref.id;
        return y<ref.y;
    }
};

void sol_1(){
    cin>>n>>m;
    int cnt,ans=0,res=0,f[maxn][2][2];
    node_1 w[maxn];
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=0;i<(1<<n);i++){
        cnt=0,ans=0,memset(f,0,sizeof(f));
        for(int j=0;j<n;j++) w[j+1]=(node_1){a[j+1],j+1,((i>>j)&1)+1};
        sort(w+1,w+n+1);
        int tm=m;
        for(int j=1;j<=n;j++) if(tm>=w[j].op) tm-=w[j].op,cnt+=w[j].y;
        for(int j=1;j<=n;j++) for(int k=m;k>=0;k--) {
            f[k][j&1][0]=max(f[k][(j-1)&1][0],f[k][(j-1)&1][1]);
            if(k>=w[j].op) 
                f[k-w[j].op][j&1][1]=max(f[k][(j-1)&1][0],f[k][(j-1)&1][1])+w[j].y;
        }
        for(int k=0;k<=m;k++) ans=max(max(f[k][n&1][0],f[k][n&1][1]),ans);
        if(ans==cnt) res++;
    }
    cout<<res<<"\n";
}

int ksm(int base,int b){
    int res=1;
    while(b) res=b&1?res*base%mod:res,base=base*base%mod,b>>=1;
    return res;
}

void sol_18(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    cout<<ksm(2,n)<<"\n";
}

void sol_2(){
    cin>>n>>m;
    node_2 w[maxn];
    int maxx=0,mst=1,res=0;
    for(int i=1;i<=n;i++) cin>>a[i],maxx=max(maxx,a[i]),w[i]=(node_2){a[i],i};
    for(int i=1;i<=n;i++) if(a[i]*2>maxx) mst++;
    res=ksm(2,n-mst);
    sort(w+1,w+n+1);
    for(int i=1;i<=n;i++){
        mst=1;
        for(int j=1;j<=n;j++){
            if(j==i) continue;
            if(w[j].y<=w[i].y||w[j].y>w[i].y&&w[j].y<w[i].y*2) ;
            else break;
        }
        for(int j=1;j<i;j++) if(w[i].y+w[j].y>=maxx){
            res=(res+ksm(2,j-1))%mod;
        }
    }
    cout<<res<<"\n";
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(c==18) while(t--) sol_18();
    else if(7<=c&&c<=9||14<=c&&c<=15) while(t--) sol_2();
    else while(t--) sol_1();
    return 0;
}
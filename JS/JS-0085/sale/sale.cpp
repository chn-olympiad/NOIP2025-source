#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define cmin(a,b) a=min(a,b)
#define cmax(a,b) a=max(a,b)
#define pb push_back
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memse(a,x,sizeof(a))
#define btp __builtin_popcout

using namespace std;

const int N(5005);
const int P(998244353);

void add(int &x,int y){
    x=(x+y)%P;
}

int n,m,A[N],C[N][N],V=5000,pw[N];

int calc(int x,int y){
    int v=m-x-2,w=x+y;
    // cout<<v<<' '<<w<<'\n'; 
    if(v<0||v>w) return 0;
    return C[w][v];
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>A[i];
    }
    sort(A+1,A+n+1);
    int ans=0;
    for(int i=n;i;i--){
        for(int j=i-1,k=0;j;j--){
            if(A[j]*2<=A[i]) break;
            if(A[j]==A[i]) continue;
            while(k+1<j&&A[k+1]+A[j]<A[i]) k++;
            add(ans,calc(n-i,i-j-1)*pw[k]%P);
            // cout<<i<<' '<<j<<' '<<k<<'\n';
        }
    }
    cout<<(pw[n]-ans+P)%P<<'\n';
}

signed main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=V;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
        }
    }
    *pw=1;for(int i=1;i<=V;i++) pw[i]=pw[i-1]*2%P;
    int t;cin>>t>>t;
    while(t--) solve();
    return 0;
}
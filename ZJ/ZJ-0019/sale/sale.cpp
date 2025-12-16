#include<bits/stdc++.h>
using namespace std;
const int maxn=5005,Mod=998244353;
int N,M,A[maxn],C[maxn][maxn],Pow[maxn];
void reduce(int &x){if(x>=Mod) x-=Mod;}
void solve(){
    cin>>N>>M;
    for(int i=1;i<=N;i++) cin>>A[i];
    if(M==1){
        //pay attention
        cout<<Pow[N]<<'\n';
        return;
    }
    sort(A+1,A+1+N);
    // for(int i=1;i<=N;i++) printf("%d%c",A[i],i==N?'\n':' ');
    int ans=0;
    // for(int i=1;i<=N;i++)
    for(int j=2;j<=N;j++)
    for(int k=j+1,i=0;k<=N;k++)
     if(A[k]<2*A[j]){
         int t=N-j-1,p=N-k,ggg=0;
        while(i+1<j&&A[i+1]+A[j]<A[k]) i++;
        reduce(ggg=Pow[i]+Mod-1);
         p=M-2-p;
         if(p>=0&&p<=t) ans=(ans+1ll*ggg*C[t][p])%Mod;
     }
    // cout<<ans<<'\n';
    for(int j=1;j<=N;j++)
    for(int k=j+1;k<=N;k++)
     if(A[j]<A[k]&&A[k]<A[j]*2){
        int t=N-j-1,p=N-k;
        p=M-2-p;
        if(p>=0&&p<=t) ans=(ans+C[t][p])%Mod;
     }
    // cout<<ans<<'\n';
    reduce(ans=Pow[N]+Mod-ans);
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    Pow[0]=1;
    for(int i=1;i<=5000;i++) reduce(Pow[i]=Pow[i-1]<<1);
    for(int i=0;i<=5000;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++)
         reduce(C[i][j]=C[i-1][j]+C[i-1][j-1]);
    }
    int c,T;cin>>c>>T;while(T--) solve();
    return 0;
}
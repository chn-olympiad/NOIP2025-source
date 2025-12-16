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
    for(int i=1;i<=N;i++)
    for(int j=i+1;j<=N;j++)
    for(int k=j+1;k<=N;k++)
     if(A[i]+A[j]<A[k]&&A[k]<2*A[j]){
         int t=k-j-1,p=0;
         for(int l=k+1;l<=N;l++) p++,t++;
         p=M-2-p;
         if(p>=0&&p<=t) ans=(ans+1ll*Pow[i-1]*C[t][p])%Mod;
     }
    // cout<<ans<<'\n';
    for(int j=1;j<=N;j++)
    for(int k=j+1;k<=N;k++)
     if(A[j]<A[k]&&A[k]<A[j]*2){
        int t=k-j-1,p=0;
        for(int l=k+1;l<=N;l++) p++,t++;
        p=M-2-p;
        if(p>=0&&p<=t) ans=(ans+C[t][p])%Mod;
     }
    // cout<<ans<<'\n';
    reduce(ans=Pow[N]-ans);
    cout<<ans<<'\n';
}
int main(){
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
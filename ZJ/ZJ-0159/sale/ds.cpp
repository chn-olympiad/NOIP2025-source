#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,m;
ll a[5050];
ll C[5050][5050],pw[5050];
const ll mod=998244353;
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]); a[i]*=2;
        
    }
    if(m<=1){
        printf("%lld\n",pw[n]);
        return;
    }
    m-=2;
    sort(a+1,a+n+1,[](ll u,ll v){
        return u>v;
    });
    // ll ans=0;ll id2=1;
    // for(int j=1;j<=n;j++){
    //     ll id1=1; ll id3=n;
    //     while(id2<=n&&a[id2]>a[j]/2) id2++;
    //     for(int i=j+1;i<=n;i++){ //常数
    //         while(id1<=n&&a[id1]/2>=a[j]/2) id1++;
    //         while(id3>=1&&a[id3]<a[j]-a[i]) id3--;
    //         if(a[j]/2>=a[i]||a[j]==a[i]) continue;
    //         int cs=m-i+1;
    //         if(cs<0) continue;
    //         ans+=C[id1-1][cs]*pw[n-id3]%mod; ans%=mod;

    //         // if(a[j]/2>=a[i]||a[j]==a[i]) continue;
    //         // int cs=m-id2+3;
    //         // if(cs<0) continue;
    //         // // if(id2!=i+1) continue;
    //         // int lf=id2-i-1;
    //         // cs-=lf;
    //         // if(i==4&&j==2){
    //         //     cerr<<"a";
    //         // }
    //         // for(int k=cs;k<=id1-2;k++){
    //         //     ans+=C[id1-2][k]*C[qsq][k-cs]%mod*pw[n-id3]%mod;
    //         //     ans%=mod;
    //         // }
    //         // // if(ans!=0){
    //         // //     cerr<<"a";
    //         // // }
    //         // // ans+=C[id1-1][cs]*pw[n-id3]%mod; ans%=mod;
    //     }
    // }
    // ll ans=0;
    // ll id2=1;
    // for(int j=1;j<=n;j++){
    //     ll id3=n,id1=1;
    //     while(id2<=n&&a[id2]>a[j]/2) id2++;
    //     for(int i=j+1;i<=n;i++){
    //         if(a[i]/2>=a[j]||a[i]==a[j]) continue;
    //         if(j==2&&i==3){
    //             cerr<<"a";
    //         }
    //         while(id3>=1&&a[id3]<a[j]-a[i]) id3++;
    //         while(id1<=n&&a[id1]/2>=a[i]) id1++;
    //         ll cs=m-i+2;
    //         // if(cs<0) continue;
    //         ll qsq=i-id1-1;
    //         if(cs<0){
    //             cs=-cs;
    //             for(int k=cs;k<=qsq;k++)
    //             {
    //                 ans+=C[qsq][cs]*C[id1-1][k-cs]*pw[n-id3]%mod; ans%=mod;
    //             }
    //         }
    //         else{

            
    //             for(int k=cs;k<=id1-1;k++){
    //                 // if(C[id1-1][cs]*C[qsq][k-cs]%mod*pw[n-id3]%mod!=0){
    //                 //     cerr<<"a";
    //                 // }
    //                 // if(id3!=n)
    //                 ans+=C[id1-1][cs]*C[qsq][k-cs]%mod*pw[n-id3]%mod; ans%=mod;
    //             }
    //         }
            
    //     }
    }
    printf("%lld\n",(pw[n]-ans+mod)%mod);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    pw[0]=1;
    for(int i=1;i<=5000;i++){
        pw[i]=pw[i-1]*2%mod;
        for(int j=i;j<=5000;j++){
            if(i==j) C[j][i]=1;
            else C[j][i]=(C[j-1][i-1]+C[j-1][i])%mod;
        }
    }
    for(int i=0;i<=5000;i++){
        C[i][0]=1;
    }
    while(t--){
        solve();
    }
}
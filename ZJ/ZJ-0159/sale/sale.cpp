#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,m;
ll a[5050];
ll C[5050][5050],pw[5050];
struct awa{
    ll vlx,num;
};
awa q[5050];
int qz[5050];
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
    q[1]=awa{a[1],1};
    int ct=1;
    for(int i=2;i<=n;i++){
        if(a[i]==q[ct].vlx) q[ct].num++;
        else q[++ct]=awa{a[i],1};
    }
    for(int i=1;i<=ct;i++) qz[i]=qz[i-1]+q[i].num;

    ll id1=1,ans=0;
    for(int j=1;j<=ct;j++){
        ll id3=ct;
        // while(id1<=ct&&q[id1].vlx>q[j].vlx/2) id1++;
        for(int i=j+1;i<=ct;i++){
            // if(i==4&&j==2){
            //     cerr<<"a";
            // }
            if(q[i].vlx/2>=q[j].vlx) continue;
            while(id3>=1&&q[id3].vlx<q[j].vlx-q[i].vlx) id3--;
            ll cs=m-(qz[j]-1);
            if(cs<0) continue;

            ans=(ans+q[i].num*q[j].num%mod*C[qz[j]+q[i].num-2][cs]*pw[n-qz[id3]]%mod)%mod;
        }
    }
    printf("%lld\n",(pw[n]-ans+mod)%mod);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    pw[0]=1;
    for(int i=0;i<=5000;i++){
        C[i][0]=1;
    }
    for(int i=1;i<=5000;i++){
        pw[i]=pw[i-1]*2%mod;
        for(int j=i;j<=5000;j++){
            if(i==j) C[j][i]=1;
            else C[j][i]=(C[j-1][i-1]+C[j-1][i])%mod;
        }
    }
    
    while(t--){
        solve();
    }
}
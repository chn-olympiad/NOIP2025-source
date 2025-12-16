#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct mint{
    int x;
    mint(){x=0;}
    mint(int a){
        x=a;
        x=(x%mod+mod)%mod;
    }
    friend mint operator+(mint a,mint b){
        a.x+=b.x;
        if(a.x>=mod){
            a.x-=mod;
        }
        return a;
    }
    friend mint operator-(mint a,mint b){
        a.x-=b.x;
        if(a.x<0){
            a.x+=mod;
        }
        return a;
    }
    friend mint operator*(mint a,mint b){
        a.x=(long long)a.x*b.x%mod;
        return a;
    }
    friend mint qpow(mint a,int b){
        mint ans=1;
        while(b){
            if(b&1)ans=ans*a;
            a=a*a;
            b>>=1;
        }
        return ans;
    }
    friend mint operator/(mint a,mint b){
        return a*qpow(b,mod-2);
    }
};
struct tag{
    int val;
    tag(){
        val=0;
    }
    tag(int a){
        val=a;
    }
    friend tag operator+(tag a,tag b){
        a.val+=b.val;
        return a;
    }
};
mint C[5005][5005],pw[5005];
int a[200005];
inline mint binom(int a,int b){
    if(a<b||b<0)return 0;
    return C[a][b];
}
void solve(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    //I:the first 2 that is not choosed
    mint ans=qpow(mint(2),n);
    for(int I=1;I<=n;I++){
        int pos=I;
        for(int j=1;j<I;j++){
            if(a[j]*2<=a[I]){
                continue;
            }
            pos=j;
            break;
        }
        for(int j=pos,k=I;j<I;j++){
            int ret=m-1-1-(n-I);
            int val=n-I+(I-j-1);
            int num=a[I]-a[j];
            if(num==0)break;
            while(k&&a[k]>=num)k--;
            ans=ans-binom(val,ret)*pw[k];
            // cout<<I<<' '<<j<<' '<<k<<' '<<val<<' '<<ret<<' '<<(binom(val,ret)*pw[k]).x<<'\n';
        }
    }
    cout<<ans.x<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    for(int i=0;i<=5000;i++){
        C[i][0]=1;
        pw[i]=qpow(mint(2),i);
        for(int j=1;j<=i;j++){
            C[i][j]=C[i-1][j]+C[i-1][j-1];
        }
    }
    while(T--){
        solve();
    }
    return 0;
}
/*
firstly we can notice that this statergy is very good
if it use all his money in a suffix is is the largest
or he buy the most valuable ones and he have only one left
and there are some 2 yuan so he cannot buy it
is he doesnt buy something valuable so he wucceed at last
it will be difficlut to consider
so firstly look at the case that m=2
the sort should be 1 22222... 1
and the first 2 should be larger than the sum of the first 1 and the second 1
and the first 2 should be the largest and the first 1 should be anything more valuable than the first 2 /2
count one and get the other
*/
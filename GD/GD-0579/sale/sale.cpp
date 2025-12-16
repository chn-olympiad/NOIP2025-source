#include<bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
#define all(x) x.begin(), x.end()

#ifdef DEBUG
void DD(){cerr<<endl;}
template<typename A,typename...B>void DD(A a,B...b){cerr<<a<<" ",DD(b...);}
#define debug(x...) cerr<<"["<<#x<<"]: ",DD(x)
#else
#define debug(...) (void)11
#endif

constexpr int mod=998244353,MAXN=5e3+10;
i64 pw[MAXN],fac[MAXN],ifac[MAXN];
i64 qpow(int x,int y,int ret=1){
    for(; y; y>>=1,x=1ll*x*x%mod) if(y&1) ret=ret*1ll*x%mod;
    return ret;
}
int C(int x,int y){
    debug(x,y);
    if(x<y) return 0;
    return (int)(fac[x]*1ll*ifac[y]%mod*ifac[x-y]%mod);
}
void solve(){
    int n,m; cin>>n>>m;
    vector<int>a(n+1);
    for(int i=1; i<=n; i++) cin>>a[i];
    sort(all(a));
    

    i64 res=pw[n];

    if(m==1){
        cout<<res<<'\n';
        return;
    }

    if(a[1]==a[n]){
        cout<<res<<'\n';
        return;
    }
    if(a[1]>500000000){
        
        return;
    }
    if(m==2){
        int v=a[n]/2;
        int id=lower_bound(all(a),v)-a.begin();
        while(id<=n&&a[n]>=a[id]*2) id++;
        int y=n;
        while(a[n]==a[y]) y--;
        for(int i=id; i<=y; i++){
            int k=lower_bound(all(a),a[n]-a[i])-a.begin();
            k=min(k,i-1);
            while(k&&a[n]>=a[k]+a[i]) k--;
            k--;
            // debug(k);
            // debug(pw[k],res);
            res=(res+mod-(k>=0?pw[k]:1))%mod;
        }
        cout<<res<<'\n';
        return;
    }

    // for(int i=1; i<=n; i++) cout<<a[i]<<" ";
    // cout<<'\n';

    for(int i=n; i; i--){
        int xx=upper_bound(all(a),a[i]/2)-a.begin();
        for(int j=xx; j<i; j++){
            
        // while(j<i&&a[j]==a[j+1]) j++;

            int k=lower_bound(all(a),a[i]-a[j])-a.begin();

            k--;

            int len=i-j-1;
            for(int ch=0; ch<=len; ch++){
                // int cnt=0;
                int ii=lower_bound(all(a),a[j]*2)-a.begin();


                // if(i==5&&j==4) debug(ii,i,j,k);
                //[ii,n] any
                // (i,ii] 1
                // i 2
                // (j,i) ch 2 j-i-1-ch 1
                // j 1 
                // (k,j) 2
                // k 1

                // manzu 

                int gd=n-ii+1+(min(n,ii)-i)+(len-ch)+1+(!!k);
                // debug(ii,i,j,k,ch,gd);

                if(gd>m) continue;
                
                // else any
                debug("!",ii,i,j,k,ch,gd);
                res=(res+mod-C(len,ch)*1ll*C(n-ii+1,m-gd)%mod*(k>=0?pw[k]:1)%mod)%mod;

            }
        }


        // for(int j=i-1; j; j--){
        //     for(int k=j-1; k>=0; k--){
        //         // a_i  > a_j + a_k
        //         debug(i,j,k);
        //         if(a[i]<a[j]+a[k]) continue;

        //         if(a[i]>=a[j]*2) continue;
        //         if(i==5&&j==3&&k==0) debug(a[i],a[j],a[k]);
        //         // >=a[j] * 2
        //         int x=lower_bound(all(a),a[j]*2)-a.begin();
        //         if(x<i) continue;
        //         //[x,n] renyi
        //         //(i,x] 1
        //         // i 2
        //         // [j,i) 1
        //         // (k,j) 2
        //         // [1,k] renyi
        //         int cur=(n-x+1)+(x-i)+2+(j-i-1)+1+(j-k-1)*2;
        //         if(m<cur) continue;
        //         if(n-x+1<m-cur) continue;
        //         res=(res+mod-C(n-x+1,m-cur)*1ll*pw[k]%mod)%mod;
        //         debug(x,i,j,k,cur);
        //     }
        // }
    }


    // for(int i=n; i>1; i--){

        // int j=upper_bound(all(a),a[i]/2)-a.begin();
    //     int k=lower_bound(all(a),a[i]-a[j])-a.begin()-1;
    //     debug(i,j,k,a[i],a[j],a[i]-a[j]);

        // for(int j=i-1; j; j--){
        //     // if(m-(n-j+1)*2>2) continue;
        //     if(a[i]>=a[j]*2) break;
            
        //     int sp=lower_bound(all(a),a[j]*2)-a.begin();

        //     int any=n-sp+1;
        //     int needone=sp-k;


        //     int cnt=n-j-1;

        //     if(any*2+needone<m-2) continue;

        //     int v=m-2-cnt;

        //     if(v<0) continue;


        //     // int k=lower_bound(all(a),a[i]-a[j])-a.begin();
            
        //     k--;

        //     debug(any,v,i,j,k);

        //     i64 ways=C(any,v)*1ll*(k>=0?pw[k]:1ll)%mod;

        //     res=(res+mod-ways)%mod;


        //     // i (a_i,2), j (a_j,1)


        //     // find k
        // }
    // }
    cout<<res<<'\n';
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    pw[0]=1;
    for(int i=1; i<MAXN; i++) pw[i]=pw[i-1]*2%mod;
    fac[0]=1;
    for(int i=1; i<MAXN; i++) fac[i]=fac[i-1]*i%mod;
    ifac[MAXN-1]=qpow(fac[MAXN-1],mod-2);
    for(int i=MAXN-1; i; i--) ifac[i-1]=ifac[i]*i%mod;

    int c,t; cin>>c>>t;
    while(t--) solve();
    return 0;
}
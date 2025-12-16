/********************
 * @GavinCQTD
 * 2025/11/29 NOIP
 * B. sale
 * 1000 ms / 512 MB
********************/

#include <algorithm>
#include <iostream>
#include <utility>
#include <cstdio>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

namespace Gavin{
    constexpr int MOD=998244353;
    
    int c,t,n,m,a[50005],w[50005];
    pair<int,int> w2[50005];
    
    void subA(){
        // a1 = a2 = a3 = ... = an
        ;
    }
    
    ull qpow(ull a,ull b){
        ull res=1;
        while(b>0){
            if(b&1){
                res *= a;
                res %= MOD;
            }
            a *= a;
            a %= MOD;
            b >>= 1;
        }
        return res;
    }
    
    void sub16(){
        cout << (qpow(2,n)+(ull)MOD-(ull)1)%(ull)MOD << "\n";
    }
    
    void sub17(){
        ;
    }
    
    void subB(){
        stable_sort(a+1,a+n+1,[](int x,int y){
            return x>y;
        });
        
        ll p1=a[1],p2=a[2];
        
        if(p1==p2){
            int cnt=0;
            for(int i=1;i<=n;i++){
                if(a[i]==p1){
                    cnt++;
                }
                else{
                    break;
                }
            }
            ull ans=1;
            ans *= cnt*(cnt-1)/2;
            ans *= qpow(2,n-2);
            ans %= MOD;
            cout << ans << "\n";
            return;
        }
        
        int cnt1=0,cnt2=0;
        for(int i=1;i<=n;i++){
            if(a[i]==p1){
                cnt1++;
            }
            else if(a[i]==p2){
                cnt2++;
            }
            else{
                break;
            }
        }
        
        ull ans=1;
        ans *= cnt1;
        ans *= cnt2;
        ans %= MOD;
        ans *= qpow(2,n-2);
        ans %= MOD;
        cout << ans << "\n";
    }
    
    ll anssum=0,ans=0;
    
    void dfs(int u){
        if(u==n+1){
            for(int i=1;i<=n;i++){
                w2[i] = make_pair(w[i],i);
            }
            
            stable_sort(w2+1,w2+n+1,[](pair<int,int> x,pair<int,int> y){
                ld val1=(ld)a[x.second]/(ld)x.first,val2=(ld)a[y.second]/(ld)y.first;
                if(val1==val2&&a[x.second]==a[y.second]){
                    return x.second<y.second;
                }
                if(val1==val2){
                    return a[x.second]>a[y.second];
                }
                return val1>val2;
            });
            
            ll sum=0;
            int sm=m;
            for(int i=1;i<=n;i++){
                if(sm>=w2[i].first){
                    sm -= w2[i].first;
                    sum += a[w2[i].second];
                }
                if(sm==0){
                    break;
                }
            }
            
            if(sum>anssum){
                anssum = sum;
                ans = 1;
            }
            else if(sum==anssum){
                ans++;
                ans %= MOD;
            }
            return;
        }
        
        w[u] = 1;
        dfs(u+1);
        w[u] = 2;
        dfs(u+1);
    }
    
    void solve(){
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        
        if(c==18){
            subA();
            return;
        }
        
        else if(c==16){
            sub16();
            return;
        }
        
        else if(c==17){
            sub17();
            return;
        }
        
//        else if(m==2){
//            subB();
//            return;
//        }
        
        dfs(1);
        
        cout << ans << "\n";
    }
    
    int main(){
        cin >> c >> t;
        
        for(int i=1;i<=t;i++){
            solve();
        }

        return 0;
    }
}

int main(){
//    freopen("sale.in","r",stdin);
//    freopen("sale.out","w",stdout);

    return Gavin::main();
}

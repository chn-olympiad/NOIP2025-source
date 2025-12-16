#include<bits/stdc++.h>
using namespace std;
struct obj{
    long long val,pos;
    bool operator < (const obj &vva) const{
        if (val == vva.val){
            return pos > vva.pos;
        }
        return val < vva.val;
    }
}a[5005],mx;
long long mod=998244353,je[5005];
long long qm(long long a,long long b){
    if (b < 0){
        return 0LL;
    }
    long long r=1;
    while (b){
        if (b&1){
            r*=a;
            if (r >= mod){
                r%=mod;
            }
        }
        a*=a;
        if (a >= mod){
            a%=mod;
        }
        b=(b>>1);
    }
    return r;
}
long long C(int n,int m){
    if (n < m){
        return 0LL;
    }
    return (((je[n]*qm(je[m],mod-2LL))%mod)*qm(je[n-m],mod-2))%mod;
}
int c,T;
long long n,m,ans,sum,g,add,G;
unordered_map<long long,int> mp;
int num;
vector<long long> v;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&T);
    je[0]=1;
    for (long long j=1;j<=5000;j++){
        je[j]=(je[j-1]*j)%mod;
    }
    for (T;T;T--){
        scanf("%lld %lld",&n,&m);
        mx.val=0;
        G=g=ans=sum=add=0LL;
        mp.clear();
        v.clear();
        for (int i=1;i<=n;i++){
            scanf("%lld",&a[i].val);
            a[i].pos=i;
        }
        if (m == 1 || (c >= 10 && c <= 12) || (c >= 19 && c <= 20)){
            printf("%lld\n",qm(2LL,n));
            continue;
        }
        //m >= 2
        sort(a+1,a+n+1);
        for (int i=1;i<=n;i++){
            if (!mp[a[i].val]){
                mp[a[i].val]=++num;
            }
            // a[i].val=mp[a[i].val];
            // a[i].pos=i;
        }
        if (m == 2){
            for (int i=1;i<=n;i++){
                if (a[i].val >= a[n].val){
                    if (a[i].val == a[n].val){
                        G++;
                    }
                    continue;
                }
                if (a[i].val*2 > a[n].val || (a[i].val*2 == a[n].val && a[i].pos < a[n].pos)){
                    ans++;
                    // v.push_back(a[i].val);
                    continue;
                }
                sum++;
            }
            printf("%lld\n",(qm(2LL,sum)+qm(2LL,n-1))%mod);
            // if (G <= 1){
            //     // printf("-1\n");
            //     continue;
            // }
            // printf("%lld\n",(qm(2LL,sum)+qm(2LL,n-2)*C(G,2)%mod)%mod);
            continue;
        }
    }
    return 0;
}
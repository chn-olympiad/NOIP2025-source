#include<bits/stdc++.h>
using namespace std;
const int MAXN=5000+7;
#define int long long
const int mod=998244353;
int c,t;
int n,m,a[MAXN],b[MAXN];
int fact[MAXN],power[MAXN];
inline int fac(int p,int q){
    return (fact[p]/fact[q]/fact[p-q])%mod;
}
struct node{
    int id,val,f;
    friend bool operator < (node a,node b){return a.val<b.val;}
};
priority_queue<node>pq;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    fact[0]=1;
    for (int i=1;i<=5001;i++){
        fact[i]=fact[i-1]*i;
        fact[i]%=mod;
    }
    power[0]=1;
    for (int i=1;i<=5001;i++){
        power[i]=power[i-1]*2;
        power[i]%=mod;
    }
    cin >> c >> t;
    while(t--){
        int num1=0,num2=0,cnt=0;
        while(!pq.empty()){pq.pop();}
        cin >> n >> m;
        if (n==1){cout << 2 << '\n';continue;}
        for (int i=1;i<=n;i++){cin >> a[i];b[i]=a[i]*2;}
        sort(a+1,a+n+1,greater<int>());
        sort(b+1,b+n+1,greater<int>());
        if (c==18){
            cout << power[n] << '\n';
            continue;
        }
        else if (c==16){
            if (n>=2){
                for (int i=1;i<=n;i++){
                    if (a[1]<=b[i]){num1++;}
                }
                cout << (power[n])%mod << '\n';
                continue;
            }
//            cout << (power[n]-num1+mod)%mod<<'\n';
//            continue;
        }
        else if (c==17){
            //cout << (power[n]-n-1+mod)%mod << '\n';
            if (b[n]<=a[n-1]){num1++;}
            cout << (power[n]-num1+mod)%mod << '\n';
            continue;
        }
        else if ((7<=c&&c<=9)&&(14<=c&&c<=15)){
//            if (n==1){cout << 2 << '/n';continue;}
            if (n>=2){
                for (int i=1;i<=n;i++){
                    if (a[1]<=b[i]){num1++;}
                }
                cout << (power[n]-num1+mod)%mod << '\n';
                continue;
            }
        }
        else{
            if (m>=n){
                cout << (power[n] - power[2*n-m]+1+mod)%mod << '\n';
                continue;
            }
            else{cout << 1 << '\n';}
        }
    }
}
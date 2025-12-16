#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define ai3 array<int,3>
#define priq priority_queue
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5145],po[11145];
inline int calc(int x,int r){
    int l=0;
    while(l+1<r){
        int m=(l+r)/2;
        if(a[m]>x){
            r=m;
        }else{
            l=m;
        }
    }
    return r;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> t;
    po[0]=1;
    for(int i=1;i<=5000;i++){
        po[i]=po[i-1]*2%mod;
    }
    while(t--){
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            a[i]*=2;
        }
        sort(a+1,a+n+1);
        if(m==n*2-1){
            cout << po[n] << '\n';
            continue;
        }
        m--;
        int ans=po[n];
        for(int i=1;i<=n;i++){
            int l=calc(a[i]/2,i);
            int as=i-l;
            ans-=as*po[l-1]%mod;
            ans+=mod;
            ans%=mod;
        }
        cout <<ans <<'\n';
    }
    return 0;
}

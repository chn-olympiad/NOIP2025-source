#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[100];
int qpow(int n){
    int res=1;
    for(int i=0;i<n;i++){
        res*=2;
    }
    return res;
}
struct T{
    int sum;
    int cost;
}ca[100];
bool rule(T x,T y){
    if(x.sum*(x.cost%2+1)==y.sum*(y.cost%2+1)) return x.cost>y.cost;
    return x.sum*(x.cost%2+1)>y.sum*(y.cost%2+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        memset(ca,0,sizeof(ca));
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ca[i].sum=a[i];
        }
        int ans=0;
        for(int i=0;i<qpow(n);i++){
            for(int i=1;i<=n;i++){
                ca[i].sum=a[i];
            }
            int k=i;
            int q=1;
            while(k){
                int f=k%2;
                ca[i].cost=(f+1);
                k/=2;
                q++;
            }
            for(int i=1;i<=n;i++){
                ca[i].cost=max(ca[i].cost,(long long)1);
            }
            
            sort(ca+1,ca+n+1,rule);
            int ec=m,p=1;
            while(ec>2){
                ec-=ca[p].cost;
                p++;
            }
            if(ec==1) ans++;
            if(ec==2) {
                if(ca[p].cost==1&&ca[p+1].cost==2){
                    if(ca[p].sum<ca[p+1].sum){
                        int pp=p+2;
                        while(1){
                            if(ca[pp].cost==1) break;
                            else pp++;
                        }
                        if(ca[p].sum+ca[pp].sum>=ca[p+1].sum) ans++;
                    } else {
                        ans++;
                    }
                } else {
                    ans++;
                }
            }
        }
        cout<<ans<<"\n";
    }
}
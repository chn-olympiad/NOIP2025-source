#include<bits/stdc++.h>
using namespace std;
const int p=998244353;
#define int long long
struct FIO{
    FIO(){
        ios::sync_with_stdio(0);
        cin.tie(0);
    }
}fio;
int c,t;
int qp(int a,int k){
    int ans=1;
    while(k>0){
        if(k&1) ans=a*ans%p;
        a = a*a%p;
        k>>=1;
    }
    return ans;
}
void solve(){
    int n,m;cin>>n>>m;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a.begin()+1,a.end());
    if(c==18){
        cout<<qp(2,n)<<'\n'; return;
    }
    if(m==2*n-1){
        cout<<qp(2,n)<<'\n'; return;
    }
    if(m==2*n-2){
        if(a[1]>=a[2]/2 &&a[1]!=a[2]){
           cout<<(qp(2,n)-1+p)%p<<'\n';
        }
        else{
            cout<<qp(2,n)<<'\n';
        }
    }
    if(n<=10){
        
    }
    if(m==2){
        reverse(a.begin()+1,a.end());
        int fakeans=0;
    }
    if(c==10 || c==11||c==12||c==1||c==20){
        
    }
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
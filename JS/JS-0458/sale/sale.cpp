#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,MOD=998244353;
int c,t,n,m;
int a[N];
struct node{
    int x;
    bool p;
}b[N];
bool cmp(node x,node y){
    return x.x<y.x;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=(1<<n);i++){
            for(int j=1;j<=n;j++){
                if(1<<j&i) b[j].x=a[j]/2,b[j].p=1;
                else b[j].x=a[j],b[j].p=0;
            }
        }
        sort(b+1,b+n+1,cmp);
        for(int i=1;i<=n;i++){
            cout<<b[i]<<endl;
        }
    }
    
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
const int N = 5005;
const long long Mod = 998244353;
long long id,T,n,m,ans,f[N<<1],p[N];
double a[N];
struct node{
    double w;
    long long cost,val,id;
};
bool cmp(node a,node b){
    if(a.w!=b.w)return a.w>b.w;
    if(a.val!=b.val) return a.val>b.val;
    return a.id<b.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>id>>T;
    p[0] = 1;
    for(int i = 1; i<=5000; i++){
        p[i] = p[i-1]*2%Mod;
    }
    while(T--){
        ans = 0;
        cin>>n>>m;
        int flag = 1;
        for(int i = 1; i<=n; i++){
            cin>>a[i];
            if(i>1 && a[i]!=a[i-1]) flag = 0;
        }
        if(flag==1){
            cout<<p[n]<<"\n";
            continue;
        }
        for(int i = 0 ;i<(1<<n); i++){
            vector<node>tmp;
            for(int j = 1; j<=n; j++){
                if(i&(1<<(j-1))) tmp.push_back({a[j]/2.0,2,a[j],j});
                else tmp.push_back({a[j],1,a[j],j});
            }
            sort(tmp.begin(),tmp.end(),cmp);
            long long t = m, sum = 0;
            for(int j = 0; j<n; j++){
                if(t>=tmp[j].cost) t-=tmp[j].cost, sum += tmp[j].val;
            }
            for(int j = 0; j<=m; j++) f[j] = 0;
            for(int k = 0; k<n; k++){
                for(int j = m; j>=tmp[k].cost; j--){
                    f[j] = max(f[j],f[j-tmp[k].cost] + tmp[k].val);
                }
            }
            if(sum==f[m]) ans++;
        }
        cout<<ans<<"\n";
    }
    return 0;
}

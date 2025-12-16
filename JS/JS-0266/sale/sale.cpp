#include<bits/stdc++.h>
using namespace std;
struct Ac{
    int a,w;
}a[50005];
const long long E=998244353;
int c,t;
int m,n;
bool cmp(Ac x,Ac y){
    if(x.a*2/x.w>y.a*2/y.w) return 1;
    else if(x.a*2/x.w==y.a*2/y.w&&x.a>y.a) return 1;
    return 0;
}
void dfs(int step){
    if(step>n){
        sort(a+1,a+1+n,cmp);
        return;
    }
    a[step].w=2;
    dfs(step+1);
    a[step].w=1;
    dfs(step+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }

    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;

struct fee{
    long long a,w;
    double p;
};
int n,m;
struct fee a[5010];

bool cmp1(struct fee a,struct fee b){
    if(a.a == b.a) return a.p >= b.p;
    return a.a > b.a;
}

bool cmp2(struct fee a,struct fee b){
    if(a.p == b.p) return a.a >= b.a;
    return a.p > b.p;
}

inline long long slove1(int m1){
    long long x = 0;
    sort(a,a+n,cmp1);
    for(int i=0;m1 > 0 && i < n;i++){
        if(m1 >= a[i].w){
            x = x + a[i].a;
            m1 = m1 - a[i].w;
        }
    }
    return x;
}

inline long long slove2(int m1){
    long long x = 0;
    sort(a,a+n,cmp2);
    for(int i=0;m1 > 0 && i < n;i++){
        if(m1 >= a[i].w){
            x = x + a[i].a;
            m1 = m1 - a[i].w;
        }
    }
    return x;
}

inline long long dfs(int i,int j){
    a[i].w = j;
    a[i].p = (a[i].a * 1.00) / (a[i].w * 1.00);
    if(i+1 == n){
        if(slove2(m) >= slove1(m)) return 1;
        else return 0;
    }
    long long num = dfs(i+1,2) + dfs(i+1,1);
    a[i].w = 0;
    a[i].p = 0;
    return num;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);

    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=0;i<n;i++) cin>>a[i].a;
        cout<<(dfs(0,2)+dfs(0,1))%998244353<<endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}


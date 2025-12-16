#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N = 5005,mod = 998244353;
int n,m;
struct node{
    int a,w;
    double b;
    int id;
}x[N];
int ans;
bool cmp(node x,node y){
    if(x.b != y.b) return x.b > y.b;
    if(x.a != y.a) return x.a > y.a;
    return x.id < y.id;
}
int qmi(int a,int b){
    int ans = 1;
    while(b){
        if(b & 1) ans = ans * a % mod;
        b >>= 1;
        a = a * a % mod
    }
    return ans;
}
void dfs(int u){
    if(u == n + 1){
        int sum = 0;
        for(int i=1;i<=n;i++) x[i].b = 1.0 * x[i].a / x[i].w;
        sort(x + 1,x + n + 1,cmp);
        int last = m;
        for(int i=1;i<=n;i++){
            if(last >= x[i].w){
                last -= x[i].w;
                sum += x[i].a;
            }
        }
        bool flag = true;
        for(int i=1;i<=n;i++){
            if(sum < x[i].a){
                flag = false;
            }
        }
        if(flag) ans++;
        return ;
    }
    x[u].w = 1;
    dfs(u + 1);
    x[u].w = 2;
    dfs(u + 1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    scanf("%d %d",&C,&T);
    if(0 <= C && C <= 5){
        while(T -- ){
            ans = 0;
            scanf("%d %d",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%d",&x[i].a);
                x[i].id = i;
            }
            dfs(1);
            printf("%d\n",ans);
        }
    }
    else if(C == 18){
        while(T -- ){
            ans = 0;
            scanf("%d %d",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%d",&x[i].a);
                x[i].id = i;
            }
            cout << qmi(2,n,mod) << endl;
        }
    }
    return 0;
}

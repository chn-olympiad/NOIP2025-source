#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 1e5 + 5;
const int MOD = 998244353;
int id,T,n,m;
int val[MAXN],pw[MAXN];
vector<int> a,b;
int ans = 0;

inline void add_eq(int &x,int d){
    x += d;
    if (x >= MOD)x -= MOD;
}

inline int add(int x,int y){add_eq(x,y); return x;}

void dfs(int idx){
    if (idx > n){
        a.push_back(0),b.push_back(0);
        size_t i = 0,j = 0;
        int val = m;
        while (i < a.size() && j < b.size() && val){
            if (val <= 1 || a[i] * 2 > b[j])i ++,val --;
            else j ++,val -= 2;
        }
        while (i < a.size() && val)i ++,val --;
        while (j < b.size() && val >= 2)j ++,val --;
        if (i <= 1 || j == b.size() || a[i - 2] + a[i - 1] >= b[j]){
            // printf("a:");
            // for (auto it : a)printf(" %d",it);
            // printf("\n");
            // printf("b:");
            // for (auto it : b)printf(" %d",it);
            // printf("\n");
            ans ++;
        }else{
            // printf("a:");
            // for (auto it : a)printf(" %d",it);
            // printf("\n");
            // printf("b:");
            // for (auto it : b)printf(" %d",it);
            // printf("\n");
            // printf("i %lu j %lu\n",i,j);
        }
        a.pop_back(),b.pop_back();
        return;
    }
    a.push_back(val[idx]);
    dfs(idx + 1);
    a.pop_back();
    b.push_back(val[idx]);
    dfs(idx + 1);
    b.pop_back();
}

inline bool chk(int a1,int a2,int b1){
    if (a1 + a2 >= b1)return true;
    return (a1 << 1) <= b1;
}

int main(){
    #ifndef kevin
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    #endif
    pw[0] = 1;
    for (int i = 1;i < MAXN;i ++)pw[i] = 2ll * pw[i - 1] % MOD;
    scanf("%d%d",&id,&T);
    while (T --){
        scanf("%d%d",&n,&m);
        for (int i = 1;i <= n;i ++)scanf("%d",val + i);
        if (id == 16 || id == 18){
            printf("%d\n",pw[n]);
            continue;
        }

        sort(val + 1,val + n + 1,greater<int>());
        ans = 0;
        if (m != 2){
            dfs(1);
            printf("%d\n",ans);
        }else{
            ans = 3;
            for (int i = 3;i <= n;i ++){
                if (chk(val[1],val[i],val[2]))add_eq(ans,pw[n - i]);
                if (chk(val[1],val[2],val[i]))add_eq(ans,pw[n - i]);
            }
            for (int i = 2;i <= n;i ++){
                if ((val[i] << 1) <= val[1] || val[i] == val[1])add_eq(ans,1);
                for (int j = i + 1;j <= n;j ++)
                    if (chk(val[i],val[j],val[1]))add_eq(ans,pw[n - j]);
            }
            printf("%d\n",ans);
        }
    }
    return 0;
}
#include <bits/stdc++.h>

using namespace std;

const int N = 50;
int C,T;
int n,m,ans;
int a[N];
bool buy[N];
struct node{
    int ori;
    double bi;
    int id;
    int pri;
    bool operator < (const node& b){
        if(bi == b.bi && ori == b.ori) return id < b.id;
        if(bi == b.bi) return ori > b.ori;
        return bi > b.bi;
    }
}can[N],arr[N];

void read(int &res){
    int x = 0,w = 1;
    char ch = 0;
    while(ch < '0' || ch > '9'){
        if(ch == '-') w = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 3) + (x << 1) + (ch - '0');
        ch = getchar();
    }
    res = x * w;
}

bool check(){
    for(int i = 1;i <= n;i++){
        arr[i] = can[i];
        buy[i] = false;
    } 
    sort(arr + 1,arr + n + 1);
    int should = 0,res = m,mi1 = INT_MAX,mi2 = INT_MAX;
    vector < pair <int,int> > bought;
    for(int i = 1;i <= n;i++){
        if(res >= arr[i].pri){
            should += arr[i].ori;
            res -= arr[i].pri;
            // if(arr[i].ori <= mi1){
            //     mi2 = mi1;
            //     mi1 = arr[i].ori;
            // }else if(arr[i].ori <= mi2){
            //     mi2 = arr[i].ori;
            // }
            buy[i] = true;
            bought.push_back(make_pair(arr[i].ori,arr[i].pri));
        }
    }
    sort(bought.begin(),bought.end());
    for(int i = 1;i <= n;i++){
        if(buy[i]) continue;
        if(arr[i].pri == 1){
            for(auto v : bought){
                if(v.first < arr[i].ori) return false;
            }
        }else{
            int cnt = 0,sum = 0;
            for(auto v : bought){
                if(v.second == 1){
                    cnt++;
                    sum += v.first;
                    if(cnt == 2){
                        if(sum < arr[i].ori) return false;
                    }
                }else{
                    if(v.first < arr[i].ori) return false;
                }
            }
        }
    }
    return true;
}

void dfs(int pos){
    if(pos == n + 1){
        if(check()) ans++;
        return ;
    }
    can[pos].ori = a[pos];
    can[pos].pri = 1;
    can[pos].id = pos;
    can[pos].bi = 1.0 * a[pos] / 1;
    dfs(pos + 1);
    can[pos].ori = a[pos];
    can[pos].pri = 2;
    can[pos].id = pos;
    can[pos].bi = 1.0 * a[pos] / 2;
    dfs(pos + 1);    
}

void solve(){
    ans = 0;
    read(n);read(m);
    for(int i = 1;i <= n;i++) read(a[i]);
    dfs(1);
    printf("%d\n",ans);
}

int main(){
    freopen("sale1.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(C);read(T);
    while(T--) solve();
    return 0;
}
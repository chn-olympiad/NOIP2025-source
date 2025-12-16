#include<bits/stdc++.h>
using namespace std;

const int mod = 998244353;
int c, t;
int n, m;
long long a[5050], w[5050];
struct node{
    long double q; //xing jia bi
    long long pre, now; //yuan jia, xian jia
    int num; //bian hao
}candy[5050];
struct node2{
    long long ww, aa;
}ca[5050];
long long ans;

bool cmp1(node aaa, node bbb){
    if(aaa.q != bbb.q) return aaa.q > bbb.q;
    else if(aaa.pre != bbb.pre) return aaa.pre > bbb.pre;
    return aaa.num < bbb.num;
}

bool cmp2(node2 aaa, node2 bbb){
    if(aaa.aa != bbb.aa) return aaa.aa > bbb.aa;
    else return aaa.ww < bbb.ww;
}

long long check1(){
    for(int i = 1; i <= n; i++){
        candy[i].q = a[i]*1.0/w[i];
        candy[i].pre = a[i];
        candy[i].now = w[i];
        candy[i].num = i;
    }
    sort(candy+1, candy+n+1, cmp1);
  //  cout << "HERE\n";
    for(int i = 1; i <= n; i++){
  //      cout << candy[i].q << " " << candy[i].pre << " " << candy[i].now << " " << candy[i].num << endl;
    }
    int money = m;
    long long g = 0; //how much can I get(yuanjia)
    for(int i = 1; i <= n; i++){
        if(money >= candy[i].now){
            money -= candy[i].now;
            g += candy[i].pre;
        }
    }
    return g;
}

long long check2(){
    for(int i = 1; i <= n; i++){
        ca[i].aa = a[i];
        ca[i].ww = w[i];
    }
    sort(ca+1, ca+n+1, cmp2);
    long long money = m;
    long long g = 0;
    for(int i = 1; i <= n; i++){
        if(money >= ca[i].ww){
            money -= ca[i].ww;
            g += ca[i].aa;
        }
    }
    return g;
}

void dfs(int pos){
    if(pos == n+1){
//        for(int i = 1; i <= n; i++) cout << w[i] << " ";
//        cout << endl;
        long long real = check1();
        long long should = check2();
 //       cout << real << " " << should << endl;
        if(real == should){
            ans = (ans+1)%mod;
  //          cout << "YES!!!\n";
        }
        return;
    }
    w[pos] = 1;
    dfs(pos+1);
    w[pos] = 2;
    dfs(pos+1);
    return;
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        ans = 0;
        dfs(1);
        printf("%lld\n", ans);
    }
    return 0;
}

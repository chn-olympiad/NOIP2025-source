#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int maxi = 0x7fffffff;
int mini = 0x80000000;
struct node{
    int f;
    int s;
    int sum;
    bool operator<(const node y)const{
        if(sum!=y.sum)return sum < y.sum;
        return f < y.f;
    }
};
node can[100005];
int a[100005];
//set:insert erase;stack:push_back pop top size empty;priority_queue:
int n;LL m;
priority_queue<int> c1;
void dfs(int dep){
    if(1)return;
    dfs(dep+1);
}
int gcd(int a,int b){
    if(b == 0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        cout << (1 << n)-1 << endl;
    }



    return 0;
}


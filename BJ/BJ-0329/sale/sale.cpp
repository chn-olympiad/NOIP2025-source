#include <bits/stdc++.h>
using namespace std;
struct candy{
    int a;
    int m;
    int idx;
};
bool compare(const candy& x, const candy& y){
    double ratio_x = (double)x.a/x.m;
    double ratio_y = (double)y.a/y.m;
    if (ratio_x != ratio_y){
        return ratio_x > ratio_y;
    }
    if (x.a != y.a){
        return x.a > y.a;
    }
    return x.idx < y.idx;
}
int calculate(vector<candy> candies, int money){
    sort(candies.begin(), candies.end(), compare);
    int sum = 0;
     int remaining = money;
     for (auto& c : candies){
        if (remaining >= c.m){
            sum += c.a;
            remaining -= c.m;
        }
     }
     return sum;
}
void dfs(int pos, vector<candy>& candies, int money, int& max_sum,int& count){
    if (pos == candies.size()){
        int current = calculate(candies, money);
        if (current > max_sum){
            max_sum = current;
            count = 1;
        }
        else if (current == max_sum){
            count++;
        }
        return;
    }
    candies[pos].m = 1;
    dfs(pos+1, candies, money, max_sum, count);
    candies[pos].m = 2;
    dfs(pos+1, candies, money, max_sum, count);
}
int main(){
    int c,t;
    freopen("sale2.in", "r",stdin);
    freopen("sale2.out","w",stdout);
    cin >> c >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        vector<candy> candies(n);
        int initial[5005];
        for (int i = 0; i < n; i++){
            cin >> candies[i].a;
            candies[i].idx = i;
        }
        int max_sum = -1;
        int count = 0;

        dfs(0, candies, m, max_sum, count);
        cout << count % 998244353 << endl;
    }
    return 0;
}
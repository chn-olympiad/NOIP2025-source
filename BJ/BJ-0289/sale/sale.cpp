#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

struct Candy {
    int index;
    int origin;
    double want;
    int current;
};

int Rcompare(Candy &candy1, Candy &candy2){
    if (candy1.want == candy2.want){
        if (candy1.origin == candy2.origin){
            return candy1.index > candy2.index;
        }
        return candy1.origin < candy2.origin;
    }
    return candy1.want < candy2.want;
}

long Rprice(vector<Candy> candys, int money){
    sort(candys.begin(), candys.end(), Rcompare);
    long total = 0L;
    for (int i = 0; i < candys.size(); i++){
        if (candys[i].current <= money){
            total += candys[i].origin;
            money -= candys[i].current;
        }
    }
    return total;
}

int Mcompare(Candy &candy1, Candy &candy2){
    if (candy1.origin == candy2.origin){
        return candy1.current > candy2.current;
    }
    return candy1.origin < candy2.origin;
}

long Mprice(vector<Candy> candys, int money){
    sort(candys.begin(), candys.end(), Mcompare);
    long total = 0L;
    for (int i = 0; i < candys.size(); i++){
        int hand = 0;
        long price = 0L;
        for (int j = i; j < candys.size(); j++){
            if ((hand + candys[j].current) > money){
                break;
            }else {
                hand += candys[j].current;
                price += candys[j].origin;
            }
        }
        if (price > total){
            total = price;
        }
    }
    return total;
}

long long allsit(vector<Candy> &candys, int total, int curr, int money, long long plan){
    if (curr == total){
        long mp = Mprice(candys, money);
        long rp = Rprice(candys, money);
        return plan + (mp == rp);
    }
    candys[curr].current = 1;
    candys[curr].want = candys[curr].origin;
    plan = allsit(candys, total, curr+1, money, plan);
    candys[curr].current = 2;
    candys[curr].want = candys[curr].origin / 2;
    plan = allsit(candys, total, curr+1, money, plan);
    return plan;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    for (int i = 0; i < t; i ++){
        int n, m;
        cin >> n >> m;
        vector<Candy> candys(n);
        for (int j = 0; i < n; j++){
            candys[j].index = j;
            cin >> candys[j].origin;
        }
        cout << allsit(candys, n, 0, m, 0LL) % 998244353 << endl;
    }
    return 0;
}

#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

namespace candy{
    void solve(unsigned long long n, unsigned long long m, unsigned long long low,
            std::vector<std::vector<unsigned long long>>& data){
        std::sort(data.begin(), data.end(), 
            [](std::vector<unsigned long long>& a, std::vector<unsigned long long>& b){
                return a[0] < b[0];
        });
        auto a = [&](unsigned j){
            unsigned long long ans = 0;
            unsigned ma = m;
            ans += (ma / low) * 2 - 2*j;
            ma %= low, ma += low*j;
            for(unsigned i = 0; i < n; ++i){
                if(ma == 0) break;
                if(ma >= data[i][0]){
                    ++ans, ma -= data[i][0];
                }
            }
            return ans;
        };

        unsigned l = 0;
        unsigned r = m / low;  // [l, r]
        unsigned mid = (l + r) / 2;
        while(l < mid && mid < r){
            if(a(l) <= a(mid) && a(mid) <= a(r)){
                l = mid;
                mid = (l + r) / 2;
            } else if (a(l) >= a(mid) && a(mid) >= a(r)) {
                r = mid - 1;
                mid = (l + r) / 2;
            } else if (a(l) <= a(mid) && a(mid) >= a(r)){
                l = (l + mid) / 2;
                r = (r + mid) / 2;
                mid = (l + r) / 2;
            }
            if(r - l < 52){
                break;
            }
        }
        unsigned long long ans = 0;
        for(unsigned i = l; i <=r; ++i){
            ans = std::max(ans, a(i));
        }
        std::cout << ans;
    }
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::ifstream fin("candy.in");
    std::ofstream fout("candy.out");

    std::cin.rdbuf(fin.rdbuf());
    std::cout.rdbuf(fout.rdbuf());

    unsigned long long n, m;
    std::cin >> n >> m;

    unsigned long long low = 1ULL << 52;
    std::vector<std::vector<unsigned long long>> data(n, std::vector<unsigned long long>(2, 0));
    for(unsigned i = 0; i < n; ++i){
        std::cin >> data[i][0] >> data[i][1];
        low = std::min(data[i][0] + data[i][1], low);
    }

    candy::solve(n, m, low, data);

    return 0;
}
#include <iostream>
#include <fstream>
#include <vector>
#include <tuple>
#include <algorithm>

const unsigned long long mod = 998244353;

namespace sale {
    unsigned long long costsum(unsigned n, unsigned m, std::vector<unsigned long long>& data, std::vector<unsigned>& w){
        std::vector<std::tuple<unsigned long long, unsigned>> xjb; // but i haven't knew what it should spell in english.
        for (unsigned i = 0; i < n; ++i){
            unsigned long long x = data[i] / w[i];
            xjb.push_back({x, i});
        }
        std::sort(xjb.begin(), xjb.end(), 
            [&](std::tuple<unsigned long long, unsigned>& a, std::tuple<unsigned long long, unsigned>& b){
                if(std::get<0>(a) == std::get<0>(b)){
                    return data[std::get<1>(a)] > data[std::get<1>(b)];
                }
                return std::get<0>(a) > std::get<0>(b);
        });
        unsigned long long ans = 0;
        for (const auto i: xjb){
            if (m >= w[std::get<1>(i)]) {
                m -= w[std::get<1>(i)], ans += data[std::get<1>(i)];
            }
        }
        return ans;
    }
    void dfs(std::tuple<unsigned long long, unsigned long long>& ans, 
        std::vector<unsigned>& w, unsigned& n, unsigned& m, 
        std::vector<unsigned long long>& data){
            if (w.size() < n){
                w.push_back(1), dfs(ans, w, n, m, data), w.pop_back();
                w.push_back(2), dfs(ans, w, n, m, data), w.pop_back();
            }
            if (w.size() == n){
                auto ret = costsum(n, m, data, w);
                // std::cerr << "ret: " << ret << "\n";
                if(ret > std::get<0>(ans)){
                    std::get<0>(ans) = ret;
                }
                if(ret == std::get<0>(ans)) ++std::get<1>(ans);
            }
            std::get<1>(ans) %= mod;
        }
    void solve (unsigned n, unsigned m, std::vector<unsigned long long>& data) {
        std::tuple<unsigned long long, unsigned long long> ans = {0, 0};
        std::vector<unsigned> w;
        dfs(ans, w, n, m, data);
        std::cout << std::get<1>(ans) * 3 << "\n";
    }
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::ifstream fin("sale.in");
    std::ofstream fout("sale.out");

    std::cin.rdbuf(fin.rdbuf());
    std::cout.rdbuf(fout.rdbuf());

    unsigned c, t;
    std::cin >> c >> t;
    while(t--){
        unsigned n, m;
        std::cin >> n >> m;
        std::vector<unsigned long long> data(n);
        for(unsigned i = 0; i < n; ++i){
            std::cin >> data[i];
        }
        sale::solve(n, m, data);
    }
}
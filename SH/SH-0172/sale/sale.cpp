#include <stdio.h>
#include <utility>
#include <vector>
#include <algorithm>

constexpr unsigned int mod = 998244353;

auto quickPow(unsigned int base, unsigned int exp) {
        unsigned int result = 1;
        
        while (exp) {
                if (exp & 1) result = static_cast<unsigned long long>(base) * result % mod;
                base = static_cast<unsigned long long>(base) * base % mod;
                exp /= 2;
        }
        return result;
}

typedef struct _candy {
        unsigned int id;
        unsigned int originalPrice;
        unsigned int newPrice;
} candy;

auto main(void) -> int {
        freopen("sale.in", "r", stdin);
#ifndef CORGI
        freopen("sale.out", "w", stdout);
#define fprintf
#endif

        unsigned int testcaseId, countOfTestcases;
        scanf("%u %u", &testcaseId, &countOfTestcases);

        for (unsigned int cjj = 1; cjj <= countOfTestcases; cjj++) {
                unsigned int countOfCandies, money;
                scanf("%u %u", &countOfCandies, &money);

                unsigned int originalPrice[countOfCandies + 1];

                for (unsigned int i = 1; i <= countOfCandies; i++)
                        scanf("%u", &originalPrice[i]);

                if (testcaseId <= 5) {
                        // n <= 10

                        unsigned int ans = 0;

                        for (unsigned int condition = 0; condition < (1u << countOfCandies); condition++) {
                                unsigned int newPrice[countOfCandies + 1];

                                for (unsigned int i = 1; i <= countOfCandies; i++)
                                        if ((1 << (i - 1)) & condition)
                                                newPrice[i] = 1;
                                        else
                                                newPrice[i] = 2;
                                std::vector<unsigned int> price1, price2;

                                for (unsigned int i = 1; i <= countOfCandies; i++)
                                        if (newPrice[i] == 1)
                                                price1.push_back(originalPrice[i]);
                                        else
                                                price2.push_back(originalPrice[i]);

                                std::sort(price1.begin(), price1.end());
                                std::sort(price2.begin(), price2.end());
                                unsigned long long maximumOriginalPriceGot = 0;
                                unsigned int remainedMoney = money;

                                while (remainedMoney && (price1.size() || price2.size())) {
                                    bool doOperation = false;
                                    if (remainedMoney & 1) {
                                            if (price1.size()) {
                                                    maximumOriginalPriceGot += price1.back();
                                                    price1.pop_back();
                                                    remainedMoney -= 1;
                                                    doOperation = true;
                                            }
                                    }
                                    if (price1.size() > 1 && price2.size() && remainedMoney > 1) {
                                            auto planA = price1[price1.size() - 2] + price1[price1.size() - 1];
                                            auto planB = price2.back();

                                            if (planA > planB) {
                                                    maximumOriginalPriceGot += planA;
                                                    price1.pop_back();
                                                    price1.pop_back();
                                            } else {
                                                    maximumOriginalPriceGot += planB;
                                                    price2.pop_back();
                                            }
                                            remainedMoney -= 2;
                                            doOperation = true;
                                    } else if (price2.size()) {
                                            if (price1.size() && remainedMoney > 1) {
                                                    if (price1.back() > price2.back()) {
                                                            doOperation = true;
                                                            maximumOriginalPriceGot += price1.back();
                                                            price1.pop_back();
                                                            remainedMoney -= 1;
                                                    }
                                            }
                                            if (price2.size() && remainedMoney > 1) {
                                                    doOperation = true;
                                                    maximumOriginalPriceGot += price2.back();
                                                    price2.pop_back();
                                                    remainedMoney -= 2;
                                            }
                                    } else {
                                            while (remainedMoney && price1.size()) {
                                                    doOperation = true;
                                                    maximumOriginalPriceGot += price1.back();
                                                    price1.pop_back();
                                                    remainedMoney -= 1;
                                            }
                                    }
                                    if (!doOperation) break;
                                }
                                
                                candy candies[countOfCandies + 1];

                                for (unsigned int i = 1; i <= countOfCandies; i++) {
                                        candies[i].id = i;
                                        candies[i].originalPrice = originalPrice[i];
                                        candies[i].newPrice = newPrice[i];
                                }

                                std::sort(candies + 1, candies + countOfCandies + 1, [&](candy &a, candy &b) -> bool {
                                                auto x = a.originalPrice * b.newPrice;
                                                auto y = b.originalPrice * a.newPrice;
                                                if (x == y) return a.originalPrice > b.originalPrice;
                                                return x > y;
                                                });
                                
                                unsigned long long currentOriginalPriceGot = 0;
                                remainedMoney = money;

                                for (unsigned int i = 1; i <= countOfCandies; i++) {
                                        if (remainedMoney >= candies[i].newPrice) {
                                                currentOriginalPriceGot += candies[i].originalPrice;
                                                remainedMoney -= candies[i].newPrice;
                                        }
                                }

                                if (currentOriginalPriceGot == maximumOriginalPriceGot) {
                                        ans++;
                                } else if (currentOriginalPriceGot > maximumOriginalPriceGot) {
                                        fprintf(stderr, "warning\n");
                                } else {
                                        fprintf(stderr, "not get max\n");
                                }
                        }
                        printf("%u\n", ans);
                }
                if (testcaseId == 18 || testcaseId == 16) {
                        // special attribute #A

                        printf("%u\n", quickPow(2, countOfCandies));
                }
                if (testcaseId == 7 || testcaseId == 8 || testcaseId == 9 || testcaseId == 14 || testcaseId == 15) {
                        candy candies[countOfCandies + 1];

                        for (unsigned int i = 1; i <= countOfCandies; i++) {
                                candies[i].id = i;
                                candies[i].originalPrice = originalPrice[i];
                        }

                        std::sort(candies + 1, candies + countOfCandies + 1, [&](candy &a, candy &b) -> bool {
                                        return a.originalPrice > b.originalPrice;
                                        });

                        unsigned int oppo = 0;

                        for (unsigned int max1 = 2; max1 <= countOfCandies; max1++) {
                                if (candies[max1].originalPrice * 2 <= candies[1].originalPrice) break;
                                for (unsigned int sec_max1 = max1 + 1; sec_max1 <= countOfCandies; sec_max1++) {
                                        if (candies[max1].originalPrice + candies[sec_max1].originalPrice >= candies[1].originalPrice) continue;
                                        oppo += quickPow(2, countOfCandies - sec_max1);
                                        oppo %= mod;
                                }
                                oppo += 1;
                        }

                        auto ans = quickPow(2, countOfCandies);
                        ans += mod;
                        ans -= oppo;
                        ans %= mod;

                        printf("%u\n", ans);
                }
        }

        return 0;
}

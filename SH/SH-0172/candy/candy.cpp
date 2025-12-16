#include <stdio.h>
#include <algorithm>

auto main(void) -> int {
        freopen("candy.in", "r", stdin);
#ifndef CORGI
        freopen("candy.out", "w", stdout);
#endif

        unsigned int kindOfCandies;
        unsigned long long money;

        scanf("%u %llu", &kindOfCandies, &money);

        unsigned int price1[kindOfCandies + 1], price2[kindOfCandies + 1];

        for (unsigned int i = 1; i <= kindOfCandies; i++) {
                unsigned int u, v;
                scanf("%u %u", &u, &v);

                price1[i] = u;
                price2[i] = u + v;
        }

        std::sort(price1 + 1, price1 + 1 + kindOfCandies);
        std::sort(price2 + 1, price2 + 1 + kindOfCandies);

        unsigned long long price1PrefixSum[kindOfCandies + 1];

        price1PrefixSum[0] = 0;

        for (unsigned int i = 1; i <= kindOfCandies; i++)
                price1PrefixSum[i] = price1PrefixSum[i - 1] + price1[i];

        unsigned long long ans = 0;

        for (unsigned int i = 0; i <= kindOfCandies; i++) {
                unsigned long long currentCount = i;
                if (price1PrefixSum[i] > money) break;
                unsigned long long remainedMoney = money - price1PrefixSum[i];
                currentCount += remainedMoney / price2[1] * 2;
                ans = std::max(ans, currentCount);
        }

        printf("%llu", ans);

        return 0;
}


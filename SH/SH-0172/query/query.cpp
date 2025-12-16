#include <stdio.h>
#include <algorithm>

auto main(void) -> int {
        freopen("query.in", "r", stdin);
#ifndef CORGI
        freopen("query.out", "w", stdout);
#endif

        unsigned int lengthOfSequence;
        scanf("%u", &lengthOfSequence);

        int sequence[lengthOfSequence + 1];

        for (unsigned int i = 1; i <= lengthOfSequence; i++)
                scanf("%d", &sequence[i]);
        
        long long prefixSum[lengthOfSequence + 1];
        prefixSum[0] = 0;

        for (unsigned int i = 1; i <= lengthOfSequence; i++)
                prefixSum[i] = prefixSum[i - 1] + sequence[i];

        unsigned int countOfQueries;
        scanf("%u", &countOfQueries);

        for (unsigned int cjj = 1; cjj <= countOfQueries; cjj++) {
                unsigned int minLength, maxLength;
                scanf("%u %u", &minLength, &maxLength);

                long long ans[lengthOfSequence + 1];

                for (unsigned int i = 1; i <= lengthOfSequence; i++) ans[i] = -0x3f3f3f3f3f3f3f3f;

                for (unsigned int left = 1; left <= lengthOfSequence - minLength + 1; left++)
                        for (unsigned int right = left + minLength - 1; right <= lengthOfSequence; right++) {
                                if (right - left + 1 > maxLength) break;
                                for (unsigned int i = left; i <= right; i++)
                                        ans[i] = std::max(ans[i], prefixSum[right] - prefixSum[left - 1]);
                        }

                unsigned long long xorResult = 0;

                for (unsigned int i = 1; i <= lengthOfSequence; i++) {
                        xorResult ^= static_cast<unsigned long long>(ans[i]) * i;
                }

                printf("%llu\n", xorResult);
        }

        return 0;
}

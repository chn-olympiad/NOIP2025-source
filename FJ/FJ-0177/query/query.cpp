#include <iostream>
#include <deque>
#include <vector>

// 5 4 3 2 1 0 1 2 3 4 5
// 3 ~ 6

const long long INF = 1e18;

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	int length;
	std::cin >> length;
	std::vector<int> sequence(length);
	for (auto &elem : sequence)
	{
		std::cin >> elem;
	}
	
	int numQuery;
	std::cin >> numQuery;
	while (numQuery--)
	{
		int minLen, maxLen;
		std::cin >> minLen >> maxLen;
		
		unsigned long long xorSum = 0;
		std::vector<long long> partialSum(maxLen * 2 - 1); 
		
		for (int cur = 0; cur < length; cur++)
		{
			partialSum[maxLen - 1] = 0;
			int minLeft = maxLen - 1, maxRight = maxLen - 1;
			for (int lIdx = cur - 1; lIdx + maxLen > cur && lIdx >= 0; lIdx--)
			{
				int pIdx = lIdx - cur + maxLen - 1;
				partialSum[pIdx] = partialSum[pIdx + 1] + sequence[lIdx];
				minLeft = std::min(minLeft, pIdx);
			}
			for (int rIdx = cur + 1; rIdx - maxLen < cur && rIdx < length; rIdx++)
			{
				int pIdx = rIdx - cur + maxLen - 1;
				partialSum[pIdx] = partialSum[pIdx - 1] + sequence[rIdx];
				maxRight = std::max(maxRight, pIdx);
			}
			
			std::deque<int> validRight;
			for (int right = maxLen - 1; right < minLeft + maxLen - 1; right++)
			{
				while (!validRight.empty() && partialSum[validRight.back()] < partialSum[right])
					validRight.pop_back();
				validRight.push_back(right);
			}
			
			long long maxSum = -INF;
			for (int curLeft = minLeft; curLeft <= std::min(maxLen - 1, maxRight - minLen + 1); curLeft++)
			{
				int rbound = curLeft + maxLen - 1;
				while (!validRight.empty() && validRight.front() - curLeft + 1 < minLen)
					validRight.pop_front();
				if (rbound < 2 * maxLen - 1) {
					while (!validRight.empty() && partialSum[validRight.back()] < partialSum[rbound])
						validRight.pop_back();
					validRight.push_back(rbound);
				}
//				long long rSum = validRight.empty() ? 0 : ;
				maxSum = std::max(maxSum, partialSum[curLeft] + partialSum[validRight.front()] + sequence[cur]);
			}
			
			maxSum *= cur + 1;
			unsigned long long modSum = 0;
			if (maxSum < 0)
			{
				unsigned long long offset = -maxSum;
				modSum = (1ULL << 64) - offset;
			}
			else
				modSum = maxSum;
			xorSum ^= modSum;
		}
		
		std::cout << xorSum << '\n';
	}
	
	return 0;
}

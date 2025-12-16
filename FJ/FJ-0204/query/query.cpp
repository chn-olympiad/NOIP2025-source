#include <iostream>

namespace preFile
{
	void init()
	{
		freopen("query.in", "r", stdin);
		freopen("query.out", "w", stdout);
		std::ios::sync_with_stdio(false);
		std::cin.tie(nullptr);
		std::cout.tie(nullptr);
	}
}

int main()
{
	preFile::init();
	return 0;
}

#include <iostream>
#include <chrono>
#include <random>

int main() {
  std::mt19937_64 rng(std::random_device{}.entropy() > 0
                      ? std::random_device{}()
                      : std::chrono::system_clock::now().time_since_epoch().count());
  std::uniform_int_distribution<long long> dist;
  long long n = std::uniform_int_distribution<long long>(1, 12)(rng), m = std::uniform_int_distribution<long long>(1, 120)(rng);
  std::cout << n << ' ' << m << '\n';
  for (long long i{}; i < n; ++i) {
    std::cout << std::uniform_int_distribution<long long>(1, 50)(rng) << ' ' << std::uniform_int_distribution<long long>(1, 50)(rng) << '\n';
  }
  std::cout << std::flush;
  return 0;
}
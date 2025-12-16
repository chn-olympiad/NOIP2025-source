#include<bits/stdc++.h>

using namespace std;
string T(int x){
  string a;
  while (x){
    a.push_back(x % 10 + '0');
    x /= 10;
  }
  reverse(a.begin(), a.end());
  return a;
}
signed main(){
  string problem_name = "candy";
  int test_max = 7;
  string a = "g++ " + problem_name + ".cpp -o " + problem_name + " -O2 -Wall -std=c++14";
  system(a.c_str());
  for (int i = 1; i <= test_max; i++){
    a = "time ./" + problem_name + " < " + problem_name + T(i) + ".in > t.out 2>" + problem_name + T(i) + ".err";
    system(a.c_str());
    a = "diff " + problem_name + T(i) + ".ans t.out -Z -B";
    if(system(a.c_str())){
      cout << "WR on test #" << i << '\n';
    }else {
      cout << "OK on test #" << i << '\n';
    }
  }
}
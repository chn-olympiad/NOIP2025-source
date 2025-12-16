#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn = 1e5 + 10;
char cmd[maxn] , name[maxn] , add[maxn];
signed main()
{
    printf("source name:");
    scanf("%s",name);
    sprintf(add , "-s -w -B | head -n 20");
    printf("Compiling...\n");
    sprintf(cmd ,"g++ %s.cpp -o %s -O2 -std=c++14 -static",name,name);
    system(cmd);
    printf("Number of Tests:");
    int n;
    scanf("%lld",&n);
    if(n == 0)
    {
        printf("Finish!\n");
        return 0;
    }
    int m;
    printf("Memory Limit(MiB):");
    scanf("%lld",&m);
    int t;
    printf("Time Limit(s):");
    scanf("%lld",&t);
    for(int i = 1; i <= n; ++i)
    {
        printf("Running on Test %lld...\n",i);
        sprintf(cmd , "cp %s%lld.in %s.in",name,i,name);
        system(cmd);
        sprintf(cmd , "ulimit -v %lld -t %lld \n time -p ./%s",m * 1024 ,t , name);
        system(cmd);
        sprintf(cmd , "exit");
        system(cmd);
        sprintf(cmd , "diff %s%lld.ans %s.out %s",name,i,name,add);
        system(cmd);
    }
    printf("Finish!\n");
    return 0;
}

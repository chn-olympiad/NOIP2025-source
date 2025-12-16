#include <bits/stdc++.h>
using namespace std;
int maxi = 0x7fffffff;
int mini = 0x80000000;
//set:insert erase;stack:push_back pop top size empty;priority_queue:
typedef long long LL;
void dfs(int dep){
    if(1)return;
    dfs(dep+1);
}
int gcd(int a,int b){
    if(b == 0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    return 0;
}


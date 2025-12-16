#include <bits/stdc++.h>
using namespace std;
void out(__int128 x){
    if(x<0) putchar_unlocked('-');
    x=-x;
    while(x){
        int a=x%10;
        cout<<a;
        x/=10;
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    __int128 c=pow(2,64);
    __int128 a=rand()*rand()*rand()%c;
    out(a);
    return 0;
}

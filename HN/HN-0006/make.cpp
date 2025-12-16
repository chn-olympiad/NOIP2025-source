#include<bits/stdc++.h>
#define ull unsigned long long 
using namespace std;
int main(){
    ull X=0,x;freopen("_.in","r",stdin);
    while(cin>>x) X=X*1145141+x;
    mt19937 rd(X*time(NULL));
    
    freopen("_.in","w",stdout);
    int a,b;a=rd()%100,b=rd()%100;
    cout<<a<<" "<<b;
}
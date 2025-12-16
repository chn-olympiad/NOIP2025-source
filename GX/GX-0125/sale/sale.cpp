#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
struct inf{
     int price;
     double xjb;
     inf(int price0,double xjb0){
         price=price0;
         xjb=xjb0;
     }
};
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m,shu;
    cin>>c>>t;
    vector<inf>candy;
    for(int i=0;i<t;i++){
        cin>>n>>m;
        for(int o=0;o<n;o++){
            cin>>shu;
            candy.push_back(inf(shu,shu/1.0));
        }
        cout<<pow(2,n)%998244353;
        candy.clear();
    }
    return 0;
}

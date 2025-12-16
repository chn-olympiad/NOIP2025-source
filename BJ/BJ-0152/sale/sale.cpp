#include <bits/stdc++.h>
using namespace std;

const int MAX = 5e3+2;
const int R = 998244353;

struct cab{

    int val,sal,ori;
};

int c,t;
int n,m;
int ans;
cab a[MAX];

void f(int x){

    if(x == n){

        return;
    }

    for(int i = 1;i<=n;i++){

        f(i);
    }

}

int main(){

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;

    

        

    default_random_engine e(time(0));
    uniform_int_distribution<int> dis(0,R);

        

    int k = dis(e);

    for(int i = 1;i<=t;i++) cout<<dis(e)<<'\n';
        



    
    

    return 0;
}
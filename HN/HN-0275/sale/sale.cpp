#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e3+5;
const int mod = 998244353;
int c,t,n,m;
struct node{
    int a;
    double b;
} a[N];
bool cmp1(node x,node y){
    return a[x].a > a[y].a;
}
bool cmp2(node x,node y){
    return a[x].b < a[y].b;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i = 1 ;i <= n ;i ++){
            cin>>a[i].a;
            a[i].b = a[i].a / 2 ;
        }
        sort(a+1,a+n+1,cmp1);
        sort(a+1,a+n+1,cmp2);

    }
    return 0;
}

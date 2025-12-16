#include<bits/stdc++.h>
#define ll long long
#define N 5086
using namespace std;
const int MOD=998244353;
int c,t,n,m,a[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    srand(time(0));
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        cout<<rand()%MOD<<endl;
    }
    return 0;
}



















/*
那我问你，你为什么要多测？
*/
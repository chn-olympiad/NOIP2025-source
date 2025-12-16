#include<bits/stdc++.h>
using namespace std;
#define ll long long 
// #define int long long

ll kasumi(int q,int w){
    ll base=q;int pow=w;ll ans=1;
    while(pow){
        if(pow&1) ans=ans*base;
        base=base*base;
        pow=(pow>>1);
    }
    return ans;
}

// int f[10001];

// int ffind(int q){
//     if(q==f[q]) return f[q];
//     return f[q]=ffind(f[q]);
// }

void init(){

    return;
}



signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    init();
    /*
        I am fire,burn those who dare to care for me
    */
    return 0;
}
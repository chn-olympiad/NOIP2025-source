#include <bits/stdc++.h>
using namespace std;
#define int long long

struct candy{
    int a=0;
    int w=0;
    double xjb=0.0;
};
bool comp(candy& a,candy& b){
    if (a.xjb>b.xjb) return true;
    if (a.xjb<b.xjb) return false;
    if (a.xjb==b.xjb) {
        if (a.a>b.a) return true;
        else return false;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    int c,t,m,n;
    cin>>c>>t;
    while (t--){
        cin>>n>>m;
        vector <int>a;
        for(int i=0;i<n;i++){
            int ai;
            cin>>ai;
            a.push_back(ai);
        }
        vector <candy> can;
        int total=0;
        for (int i=0;i<(1<<n);i++){
            can.erase(can.begin(),can.end());
            for (int j=0;j<n;j++){
                candy cani;
                cani.a=a[j];
                cani.w=1+((i>>j)&1);
                cani.xjb=(float)cani.a/cani.w;
                can.push_back(cani);
            }
            int maxx=0;
            for (int k=0;k<(1<<n);k++){
                int money=0;
                int cost=0;
                for (int l=0;l<n;l++){
                    if((k>>l)&1){
                        cost+=can[l].w;
                        money+=can[l].a;
                        if (cost>m) break;
                    }
                }
                if (cost<=m) maxx=max(maxx,money);
            }
            sort(can.begin(),can.end(),comp);
            int current_mony=0;
            int yuan_money=0;
            for(candy k:can){
                if(current_mony+k.w<=m){
                    yuan_money+=k.a;
                    current_mony+=k.w;
                }
            }
            if (yuan_money>=maxx)total++;
        }
        cout<<total%998244353<<endl;
    }
	return 0;
}
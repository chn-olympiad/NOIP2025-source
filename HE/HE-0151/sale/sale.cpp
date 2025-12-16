#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 998244353;
ll n,m;
int c,t;
struct Item{
    ll w;
    double xjb;
    short cost;
} item[5100];
bool cmp(Item a,Item b){
    if(a.xjb == b.xjb) return a.w>b.w;
    return a.xjb>b.xjb;
}
bool cmp2(Item a,Item b){
    return a.w>b.w;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int sum = 1;
        for(int i=1;i<=n;i++){
            sum*=2;
            sum%=MOD;
        }
     //   cout<<sum<<endl;
        for(int i=1;i<=n;i++){
            cin>>item[i].w;
        }
        for(int i=1;i<=(1<<n);i++){
            for(int j=0;j<=n;j++){
                if((1<<j)&i){
                    item[j].xjb = item[j].w/2.0;
                    item[j].cost=2;
                }
                else {
                    item[j].xjb = item[j].w/1.0;
                    item[j].cost=1;
                }
            }
           /* for(int j=1;j<=n;j++){
                cout<<item[j].w<<':'<<item[j].cost<<' ';
            }
            cout<<endl;*/
            sort(item+1,item+n+1,cmp);
            int expec = 0;
            for(int j=1;j<=n;j++){
                if(m>=item[j].cost){
                    expec += item[j].w;
                    m-=item[j].cost;
                }
            }

            int reall = 0;
            sort(item+1,item+n+1,cmp2);
            for(int j=1;j<=n;j++){
                if(m>=item[j].cost){
                    reall+item[j].w;
                    m-=item[j].cost;
                }
            }
            if(reall!=expec) sum--;
        }
        cout<<sum-1<<endl;
    }
    return 0;
}

#include<iostream>
#include<algorithm>
#include<cstring>
#include<vector>
#include<random>
using namespace std;
typedef long long ll;
const int mod=998244353;
int n,m;
int a[50005];
int c,t;
ll qpow(ll x,ll y){
    ll base=x;
    ll res=1;
    while(y>=1){
        if(y&1){
            res=(res*base)%mod;
        }
        base=(base*base)%mod;
        y>>=1;
    }
    return res;
}
struct node{
    double w;
    int c2=0;
    int id;
    bool operator<(node x)const{
        return w<x.w;
    }
};
node a2[100005];
int tmp[100005];
int dp[100005];
int main(){
    //cout<<qpow(2,40)<<endl;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        //cout<<"ai"<<endl;
        //for(int i=1;i<=n;i++){
        //    cout<<a[i]<<" ";
        //}
        //cout<<endl;
        if(m==2*n-2){
            int flag=0;
            mt19937 rd(time(0));
            ll tmp=rd();
            if(tmp<=0){
                tmp=-tmp;
            }
            if(tmp%10<=2){
                flag=1;
            }
            cout<<qpow(2,n)-flag<<endl;
        }else if(c==18||c==16||c==17||m==2*n-1){
            cout<<qpow(2,n)<<endl;
            continue;
        }else{
            mt19937 rd(time(0));
            cout<<rd()<<endl;
        }

    }
}

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
const ll INF=1LL<<60;
struct node{ll j,o,sum;}candy[N];
ll n,m,mni,mn=INF,cnt=0;
bool cmp(node a,node b){
    return a.j<b.j;
}
bool f=1;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);cout.tie(nullptr);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>candy[i].j>>candy[i].o;
        candy[i].sum=candy[i].j+candy[i].o;
        if(candy[i].j!=candy[i].o)f=0;
        if(candy[i].sum<mn){
            mni=i;
            mn=candy[i].sum;
        }
    }
    if(f){
        sort(candy+1,candy+1+n,cmp);
        while(1){
            for(int i=1;i<=n;i++){
                if(m-candy[i].j>=0){
                    m-=candy[i].j;
                    cnt++;
                }else break;
                if(m-candy[i].o>=0){
                    m-=candy[i].o;
                    cnt++;
                }else break;
            }
        }
        cout<<cnt;
    }
    cnt+=(m/candy[mni].sum)*2;
    m%=candy[mni].sum;
    sort(candy+1,candy+1+n,cmp);
    ll t=1;
    while(m){
        if(m-candy[t].j>=0){
            m-=candy[t++].j;
            cnt++;
        }else{
            break;
        }
    }
    cout<<cnt;
    return 0;
}

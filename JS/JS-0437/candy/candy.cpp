#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+100;
ll ans=0;
ll w[2][N];
struct node{
    int tp;
    ll w;
    ll w2;
    int p;
    bool operator<(const node k)const{
        if(w>k.w){
            return 1;
        }
        else if(w==k.w){
            if(w2<k.w2) return 0;
            else return 1;
        }
        else{
            return 0;
        }
    }
};
priority_queue<node>q1;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    ll n,m,num=0;
    cin>>n>>m;
    ll mina=1e10;
    for(int i=1;i<=n;i++){
        cin>>w[1][i]>>w[0][i];
        q1.push({i,w[1][i],w[0][i],1});
        mina=min(mina,w[1][i]+w[0][i]);
    }
    for(int i=1;i<=n;i++){
        if(w[1][i]*2<=mina){
            num++;
        }
    }
    while(m>0){
        ll mony=q1.top().w;
        int tp1=q1.top().tp;
        int pp =q1.top().p;
        if(m-mony>=0&&m-mina>=0&&num==1&&m%mina<mony){
            q1.pop();
            continue;
        }
        if(mina>m||mina>=mony*2){
            if(m<mony){
                break;
            }
            q1.pop();
            q1.push({tp1,w[pp^1][tp1],w[pp][tp1],pp^1});
            m=m-mony;
            ans=ans+1;
            num--;
            //cout<<"a"<<"\n";
        }
        else{
            m=m-mina;
            ans=ans+2;
            //cout<<"b"<<"\n";
        }
    }
    cout<<ans;
}
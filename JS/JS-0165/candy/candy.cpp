#include<bits/stdc++.h>
using namespace std;
#define maxn 100010
#define ll unsigned long long
struct node{
    ll val;int num,id;
    node(ll a=0,int b=0,int c=0):val(a),num(b),id(c){}
};
bool operator< (node a,node b){
    if(a.val/a.num==b.val/b.num)return a.num<b.num;
    return a.val/a.num>b.val/b.num;
}
priority_queue<node>q;
ll n,a[maxn][2];
int v[maxn];
ll m,cnt;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    m<<=1;
    for(int i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        x<<=1;
        y<<=1;
        a[i][0]=x;
        a[i][1]=y;
        q.push({x,1,i});
        q.push({x+y,2,i});
    }
    while(!q.empty()){
        ll val=q.top().val;
        int num=q.top().num;
        int id=q.top().id;
        //cout<<val<<" "<<num<<" "<<id<<endl;
        q.pop();
        //continue;
        if(m<val)continue;
        if(num==2){
            cnt+=(m/val)*2;

            m%=val;
            //q.push({val,num,id});
        }
        else if(num==1){
            cnt++;
            m-=val;
            v[id]^=1;
            q.push({a[id][v[id]],num,id});
        }
    }
    cout<<cnt<<endl;
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+7;
#define int long long
const int INF=1e18+7;
int x[MAXN],y[MAXN];
int n,m,val,cnt=0;
struct node{
    int val,pos;
    friend bool operator < (node a,node b){return a.val>b.val;}
};
priority_queue<node>x1,yy,sum;
priority_queue<int,vector<int>,less<int>>pq;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >> n >> m;
    for (int i=1;i<=n;i++){
        cin >> x[i] >> y[i];
        sum.push({x[i]+y[i],i});
        x1.push({x[i],i});
    }
    int summin=sum.top().val;
    int summinx=x[sum.top().pos];
    int summiny=y[sum.top().pos];
    while(val<m){
        int xmin=INF,xpos=0;
        if (!x1.empty()){xmin=x1.top().val;xpos=x1.top().pos;}
//        summin=sum.top().val;
//        int summinx=x[sum.top().pos];
        if (xmin<=max(summinx,summiny)&&val+xmin<=m){
            val+=xmin;
            cnt++;
            yy.push({y[x1.top().pos],x1.top().pos});
            x1.pop();
            pq.push(xmin);
        }
        else{break;}
    }
    if (val<m){
        cnt+=((m-val)/summin)*2;
        val+=((m-val)/summin)*summin;
    }
    while(!pq.empty()){
        int pqtop=pq.top();pq.pop();
        if (m-val+pq.top()>=summin){
            cnt++;
            val-=pq.top();
            val+=summin;
        }
        else{break;}
    }
    while(!x1.empty()){
        if (m-val>=x1.top().val){
            val+=x1.top().val;
            x1.pop();
            cnt++;
        }
        else{break;}
    }
    while(!yy.empty()){
        if (m-val>=yy.top().val){
            val+=yy.top().val;
            yy.pop();
            cnt++;
        }
        else{break;}
    }
    cout << cnt << '\n';
    return 0;
}
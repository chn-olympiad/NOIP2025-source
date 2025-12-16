#include <bits/stdc++.h>
using namespace std;
#define int long long
struct candy{
    int x,y;
};
vector <candy> candys;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int m,n;
    int ans=0;
    cin>>n>>m;
    map<int,int> candy_y;
    map<int,int> candy_x;
    priority_queue<int,vector<int>,greater<int>> buy2;
    priority_queue<int,vector<int>,greater<int>> buyx;
    priority_queue<int,vector<int>,greater<int>> buyy;
    for (int i=0;i<n;i++){
        candy c;
        cin>>c.x>>c.y;
        buy2.push(c.x+c.y);
        buyx.push(c.x);
        if (candy_y[c.x]){candy_y[c.x]=min(candy_y[c.x],c.y);}
        else{candy_y[c.x]=c.y;}
        if (candy_x[c.y]){candy_x[c.y]=min(candy_x[c.y],c.x);}
        else{candy_x[c.y]=c.x;}
        candys.push_back(c);
    }
    while (m/buy2.top()!=0){
        int this_buy=m/buy2.top();
        ans+=2*this_buy;
        m-=buy2.top()*this_buy;buy2.pop();
    }
    while(!buyx.empty()&&(buyy.empty()||buyx.top()<buyy.top())){
        ans++;
        m-=buyx.top();
        if (m<0) break;
        buyy.push(candy_y[buyx.top()]);
        buyx.pop();
    }
    while(!buyy.empty()&&(buyx.empty()||buyy.top()<buyx.top())){
        ans++;
        m-=buyy.top();
        if (m<0) break;
        buyx.push(candy_x[buyy.top()]);
        buyy.pop();
    }
    if (m<0) ans-=1;
    cout<<ans<<endl;
	return 0;
}

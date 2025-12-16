#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m;//varies and money

struct candy{
    int x;
    int y;
    int mid;
};

vector<candy> c;

bool cmp(candy x , candy y){
    if(x.mid<y.mid){
       return true;
    }else{
        return false;
    }
}
int ans =0;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;

    m*=2;
    for(int i = 0;i<n;i++){
        int x,y;
        cin>>x>>y;

        int mid = x+y;
        x *=2;
        y *=2;
        c.push_back({x,y,mid});
    }

    sort(c.begin(),c.end(),cmp);

    for(auto i:c){
        if(i.x<=c[0].mid){
            m -= i.x;
            ans++;
        }
    }//buy all the first candies that <= cheapest mid

    while(m>=c[0].mid){
        m-=c[0].mid;
        ans++;
    }
    cout<<ans;
    return 0;
}

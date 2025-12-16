#include<bits/stdc++.h>
#define int long long
#define N 100005
#define fi first
#define se second
using namespace std;
struct Node{
    int x,y;
}a[N];
int n,m;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,[](Node a,Node b){
        if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
        return a.x<b.x;
    });
    vector<Node> v;
    for(int i=2;i<=n;i++) v.push_back(a[i]);
    v.push_back((Node){0,0});
    Node tmp=a[1];
    sort(v.begin(),v.end(),[](Node a,Node b){
        return a.x<b.x;
    });
    int ans=0,cnt=0,sum=0;
    for(auto nx:v){
        sum+=nx.x;
        int rst=m-sum;
        int tc=rst/(tmp.x+tmp.y)*2;
        if(rst-tc/2*(tmp.x+tmp.y)>=tmp.x) tc++;
        ans=max(ans,cnt+tc);
        cnt++;
    }
    cout<<ans;
    return 0;
}

// g++ test.cpp -o test -O2 -std=c++14 -Wall -Wextra -fsanitize=address,undefined

/*
1 5
3 6
*/
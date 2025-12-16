#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

struct node{long long x,y;};

vector<node> candy1;
vector<node> candy2;
queue<node> q1;
queue<node> q2;

bool cmp1(node a,node b){
    if(a.x==b.x) return a.y<b.y;
    return a.x<b.x;
}

bool cmp2(node a,node b){
    if(a.x+a.y==b.x+b.y) return a.x<b.x;
    return a.x+a.y<b.x+b.y;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        long long x,y;
        cin>>x>>y;
        candy1.push_back({x,y});
    }
    sort(candy1.begin(),candy1.end(),cmp1);
    candy2=candy1;
    sort(candy2.begin(),candy2.end(),cmp2);

    auto it1=candy1.begin();
    auto it2=candy2.begin();
    q1.push(*it1);
    q2.push(*it2);
    int ans=0;
    while(!q1.empty() && !q2.empty()){
        node now1=q1.front(),now2=q2.front();
        q1.pop(),q2.pop();
        long long tmp1[3]={now1.x,now1.y},tmp2[3]={now2.x,now2.y};
        bool f1=0,f2=0;

        while(tmp2[0]+tmp2[1]<=m){
            m-=tmp2[0]+tmp2[1];
            ans+=2;
        }
        while(tmp1[f1]<=tmp2[f2] && tmp1[f1]<=m){
            m-=tmp1[f1];
            f1=(f1^1);
            ans++;
        }
        while(tmp2[f2]<=tmp1[f1] && tmp2[f2]<=m){
            m-=tmp2[f2];
            f2=(f2^1);
            ans++;
        }
        it1++,it2++;
        if((*it1).x<=m) q1.push(*it1);
        if((*it2).x<=m) q2.push(*it2);
    }
    cout<<ans;
    return 0;
}

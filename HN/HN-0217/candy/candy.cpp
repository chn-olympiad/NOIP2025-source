#include "bits/stdc++.h"
using namespace std;
#define ll long long
#define fi first
#define se second
const int N=1e5+5;
int n,m,cnt=0;
struct Data{
    double a,b;
}e[N];
priority_queue<pair<double,pair<int,int> > > q;
int ret[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>e[i].a>>e[i].b;
        q.push({-e[i].a,{i,0}});
        q.push({(-e[i].a-e[i].b)/2,{i,2}});
    }
    while(m>0&&!q.empty()){
        auto x=q.top();
        q.pop();
        if(m+x.fi<0) continue;
        if(x.se.se==2&&m+x.fi*2<0) continue;
        if(x.se.se==2) m+=2*x.fi;
        else m+=x.fi;
        cnt+=x.se.se==2?2:1;
        // ret[x.se.fi]+=x.se.se==2?2:1;
        if(x.se.se==1) q.push({-e[x.se.fi].a,{x.se.fi,0}});
        else if(x.se.se==0) q.push({-e[x.se.fi].b,{x.se.fi,1}});
        else q.push(x);
        // cout<<x.se.fi<<" "<<x.fi<<" "<<m<<endl;
    }
    cout<<cnt;
    // cout<<endl<<endl;
    // for(int i=1;i<=n;i++){
    //     if(ret[i]) cout<<i<<"  "<<e[i].a<<" "<<e[i].b<<"  "<<ret[i]<<endl;
    // }
    return 0;
}
/*
//贪心？背包？
I know that!
一颗一颗地买，买一颗就入队一次！！！
特别地：两次一起入队！

wdf，candy6一直过不了，不晓得咋搞的

2 10
4 1
3 3
*/

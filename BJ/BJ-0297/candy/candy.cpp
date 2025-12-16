#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,res;
bool flag=true,f=true;
struct node{
    int j,o;
}x[N];
bool cmp(node a,node b){
    if(a.j+a.o==b.j+b.o){
        return a.j<=b.j;
    }
    return a.j+a.o<b.j+b.o;
}
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    //I love you HYT!
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i].j>>x[i].o;
        if(x[i].j!=x[i].o){
            flag=false;
        }
    }
    if(flag==true){
        int minn=INT_MAX;
        for(int i=1;i<=n;i++){
            minn=min(minn,x[i].j);
        }
        cout<<m/minn;
        return 0;
    }
    sort(x+1,x+1+n,cmp);
    res=m/(x[1].j+x[1].o);
    m-=res*(x[1].j+x[1].o);
    if(x[1].o>x[1].j){
        m+=x[1].o;
        res--;
        q.push({x[1].o,1});
    }else{
        q.push({x[1].j,1});
    }
    for(int i=2;i<=n;i++){
        q.push({x[i].j,i});
    }
    res*=2;
    if(m==0){
        cout<<res;
        return 0;
    }
    while(m>0){
        m-=q.top().first;
        res++;
        int now=q.top().second;
        if(q.top().first==x[now].j){
            q.pop();
            q.push({x[now].o,now});
        }else{
            q.pop();
            q.push({x[now].j,now});
        }
    }
    if(m<0){
        cout<<res-1;
    }else{
        cout<<res;
    }
    return 0;
}

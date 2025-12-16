#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
typedef long long ll;
typedef pair<ll,int> PLI;
int n,id[2][N];
bool vs[N];
ll m,v[N][2],ans=0;
bool cmp1(int x,int y){
    return v[x][0]<v[y][0];
}
bool cmp(int x,int y){
    return v[x][0]+v[x][1]<v[y][0]+v[y][1]||v[x][0]+v[x][1]==v[y][0]+v[y][1]&&v[x][0]>v[y][0];
}
priority_queue<PLI,vector<PLI>,greater<PLI> > q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        id[0][i]=id[1][i]=i;
        cin>>v[i][0]>>v[i][1];
    }
    sort(id[0]+1,id[0]+n+1,cmp1);
    sort(id[1]+1,id[1]+n+1,cmp);
    int p1=id[1][1];
    for(int i=1;i<=n;++i){
        int p=id[0][i];
        if(2*v[p][0]>=v[p1][0]+v[p1][1]&&v[p1][0]+v[p1][1]<=m) break;
        if(!q.empty()&&q.top().first<=v[p][1]) break;
        m-=v[p][0]; ans+=1;
        vs[p]=true;
        q.push({v[p][1],p});
    }
    // while(!q.empty()&&q.top().first<=m&&2*q.top().first<=v[p2][0]+v[p2][1]){
    //     ll y=q.top().first; int p=q.top().second; q.pop();
    //     m-=y; vs[p]=false;
    // }
    // if(vs[p2]){
    //     ans-=1,m+=v[p2][0];
    //     vs[p2]=false;
    // }
    ans+=2ll*(m/(v[p1][0]+v[p1][1])),m%=(v[p1][0]+v[p1][1]);
//    ans-=2,m+=v[p1][0]+v[p1][1];
    for(int i=1;i<=n;++i)
        if(!vs[i]) q.push({v[i][0],i});
    while(!q.empty()&&m>=q.top().first){
        int p=q.top().second;
        m-=q.top().first; q.pop();
        if(!vs[p]) q.push({v[p][1],p}),vs[p]=true;
        else q.push({v[p][0],p}),vs[p]=false;
		ans+=1;
    }
    cout<<ans;

    return 0;
}
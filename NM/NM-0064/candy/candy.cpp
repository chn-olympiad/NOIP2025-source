#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
vector<pair<int,int>> mon;
int n,m,flaga,flagb;
long long ans;
struct s1{
    long long row,cost,cnt;
};
bool cmp(pair<int,int> a,pair<int,int> b){
    return a.fi+b.se<b.fi+b.se;
}
void solve1(){
    queue<s1> q;
    q.push({-1,0,0});
    while(!q.empty()){
        s1 now=q.front();
        q.pop();
        long long r=now.row+1,c=now.cnt,co=now.cost;
        if(co==m){
            ans=max(ans,c);
            continue;
        }
        for(int i=0,j=0;i<=m;){
            if(co+i>m) break;
            q.push({r,co+i,c+j}),j++;
            if(j%2==0) i+=mon[r].fi;
            else i+=mon[r].se;
        }
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    mon.resize(n);
    for(int i=0;i<n;i++){
        cin>>mon[i].fi>>mon[i].se;
        if(mon[i].fi!=mon[i].se) flaga=1;
        if(mon[i].fi<mon[i].se) flagb=1;
    }
    if(!flaga){
        sort(mon.begin(),mon.end());
        ans=(m-(m%mon[0].fi))/mon[0].fi;
        cout<<ans<<endl;
    }else if(!flagb){
        sort(mon.begin(),mon.end(),cmp);
        ans=2*((m-(m%(mon[0].fi+mon[0].se)))/(mon[0].fi+mon[0].se));
        m=(m%(mon[0].fi+mon[0].se));
        int i=1;
        while(m>0){
            m-=mon[i].fi;
            if(m>0) ans++;
        }
        cout<<ans<<endl;
    }
    else solve1();
}
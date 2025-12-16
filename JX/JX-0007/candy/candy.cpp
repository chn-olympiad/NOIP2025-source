#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <stack>
#include <vector>
#include <queue>
#include <set>
#include <map>
#include <unordered_map>
#include <random>
#include <time.h>
#define pi pair<int,int>
#define fi first
#define se second
#define int long long
#define db double
// #define db long double
// #define i128 __int128

using namespace std;

const int N=1e5+10,inf=4e18;

int n,m,minn,X,Y,cnt,ans;
pi a[N];
priority_queue<int,vector<int>,greater<int>> p;

inline void sol(){
    ans=0;
    minn=inf;
    cin>>n>>m;
    for(int i(1);i<=n;++i){
        cin>>a[i].fi>>a[i].se;
        minn=min(minn,a[i].fi+a[i].se);
        p.push(a[i].fi);
    }
    ans+=m/minn;
    cnt=ans;
    m-=ans*minn;
    ans*=2;
    while(!p.empty()){
        if(p.size()>1){
            int t1=p.top();
            p.pop();
            int t2=p.top();
            p.pop();
            if(m>=t1+t2){
                ans+=2;
                m-=t1+t2;
            }
            else if(m>=t1){
                ans++;
                m-=t1;
                p.push(t2);
            }
            else if(cnt>0){
                if(t1+t2<minn){
                    m+=minn;
                    m-=t1+t2;
                    cnt--;
                    continue;
                }
                if(m>=t1){
                    ans++;
                    m-=t1;
                }
                else{
                    break;
                }
            }
            else{
                if(m>=t1){
                    ans++;
                    m-=t1;
                }
                else{
                    break;
                }
            }
        }
        else{
            int t=p.top();
            p.pop();
            if(m>=t){
                ans++;
                m-=t;
            }
            else{
                break;
            }
        }
    }
    cout<<ans<<'\n';
    return;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    // cout<<setiosflags(ios::fixed)<<setprecision(6);
    int T;
    // cin>>T;
    T=1;
    while(T--){
        sol();
    }
    return 0;
}
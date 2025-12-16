#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define fi first
#define se second
#define beg begin
#define all(x) begin(x),end(x)
#define allt(x,y,z) begin(x)+y,begin(x)+z
#define ull unsigned long long
#define rep(x,y,z) for(int x=(y);x<=(z);x++)
#define per(x,y,z) for(int x=(y);x>=(z);x--)
using namespace std;
int n,m;
#define N 100005
int x[N],y[N];
int mn=LLONG_MAX,ans=0;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //g++ x.cpp -o x -Wall -Wextra -Wshadow -O2 -std=c++14 -fsanitize=address,undefined
    cin>>n>>m;
    rep(i,1,n){
        cin>>x[i]>>y[i];
        mn=min(mn,x[i]+y[i]);
    }
    sort(allt(x,1,n+1));
    int s=0;
    ans=m/mn*2;
    rep(i,1,n){
        s+=x[i];
        if(s>m) break;
        ans=max(ans,i+(m-s)/mn*2);
    }
    cout<<ans;
}
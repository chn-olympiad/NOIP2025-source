#include <bits/stdc++.h>
#define lint __int128
#define int long long
#define fi first
#define se second
#define Il inline
#define vec vector
#define pb push_back
#define IT ::iterator
#define p_q priority_queue

using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef double db;
const int N=5e4,Inf=1e18;
const db eps=1e-9;

// bool P1;

int n,Q,lq[N+5],rq[N+5],q1[N+5],a[N+5],sm[N+5],mx1[3005][3005],q[N+5],mx2[35][N+5];

Il void solve1(){
    for(int le=1;le<=n;le++){
        int hd=1,tl=0;
        for(int i=1;i<=n;i++){
            while(hd<=tl&&q[hd]+le-1<i){
                hd++;
            }
            if(i+le-1<=n){
                while(hd<=tl&&sm[q[tl]+le-1]-sm[q[tl]-1]<=sm[i+le-1]-sm[i-1]){
                    tl--;
                }
            }
            q[++tl]=i;
            mx1[le][i]=sm[q[hd]+le-1]-sm[q[hd]-1];
        }
    }
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         cout<<i<<' '<<j<<' '<<mx1[i][j]<<'\n';
    //     }
    // }
    for(int _=1;_<=Q;_++){
        int l=lq[_],r=rq[_];ull ans=0;
        for(int i=1;i<=n;i++){
            int mmx=-Inf;
            for(int j=l;j<=r;j++){
                mmx=max(mmx,mx1[j][i]);
            }
            ans^=(1ull*i*mmx);
        }
        cout<<ans<<'\n';
    }
    return;
}

Il bool check1(){
    for(int i=1;i<=Q;i++){
        if(lq[i]^rq[i])return 0;
    }
    return 1;
}

Il void solve2(){
    for(int _=1;_<=Q;_++){
        int le=lq[_],hd=1,tl=0;ull ans=0;
        for(int i=1;i<=n;i++){
            while(hd<=tl&&q[hd]+le-1<i){
                hd++;
            }
            if(i+le-1<=n){
                while(hd<=tl&&sm[q[tl]+le-1]-sm[q[tl]-1]<=sm[i+le-1]-sm[i-1]){
                    tl--;
                }
            }
            q[++tl]=i;
            ans^=(1ull*i*(sm[q[hd]+le-1]-sm[q[hd]-1]));
        }
        cout<<ans<<'\n';
    }
    return;
}

Il bool check2(){
    for(int i=1;i<=Q;i++){
        if(rq[i]>32)return 0;
    }
    return 1;
}

Il void solve3(){
    for(int le=1;le<=32;le++){
        int hd=1,tl=0;
        for(int i=1;i<=n;i++){
            while(hd<=tl&&q[hd]+le-1<i){
                hd++;
            }
            if(i+le-1<=n){
                while(hd<=tl&&sm[q[tl]+le-1]-sm[q[tl]-1]<=sm[i+le-1]-sm[i-1]){
                    tl--;
                }
            }
            q[++tl]=i;
            mx2[le][i]=sm[q[hd]+le-1]-sm[q[hd]-1];
        }
    }
    for(int _=1;_<=Q;_++){
        int l=lq[_],r=rq[_];ull ans=0;
        for(int i=1;i<=n;i++){
            int mmx=-Inf;
            for(int j=l;j<=r;j++){
                mmx=max(mmx,mx2[j][i]);
            }
            ans^=(1ull*i*mmx);
        }
        cout<<ans<<'\n';
    }
    return;
}

// bool P2;

signed main(){
    // system("diff query.out query5.ans -B -b");return 0;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    // cout<<abs((&P1)-(&P2))/1024/1024;return 0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i],sm[i]=sm[i-1]+a[i];
    }
    cin>>Q;
    for(int i=1;i<=Q;i++){
        cin>>lq[i]>>rq[i];
    }
    if(n<=3000){
        solve1();
    }else if(check1()){
        solve2();
    }else if(check2()){
        solve3();
    }
    return 0;
}
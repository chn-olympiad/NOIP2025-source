#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct candy{
    ll x,y;
    bool operator < (const candy other)const{return x < other.x;}
}P[100010];
ll N,mins,wait,sis,cnt,M;
void solve(){
    cin >> N >> M;
    wait = mins = 0x7fffffff;
    for(int i = 1;i <= N;++i){
        cin >> P[i].x >> P[i].y;
        mins = min(mins,P[i].x+P[i].y);
    }
    for(int i = 1;i <= N;++i){
        if(P[i].x*2 <= mins){
            ++cnt;
            if(M < P[i].x){break;}
            M -= P[i].x;
            wait = min(P[i].y,wait);
            sis = max(P[i].x,sis);
        }
        else{wait = min(wait,P[i].x);}
    }
    cnt += M/mins*2;
    if(wait <= M%mins||wait <= M%mins+sis){++cnt;}
    cout << cnt << "\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T = 1;
    for(int i = 1;i <= T;++i){solve();}
    return 0;
}
/*
g++ -o candy candy.cpp -std=c++14 -g
g++ -o candy candy.cpp -std=c++14 -O2 -fsanitize=address,undefined
!noip@Nov29,2025:dream
*/
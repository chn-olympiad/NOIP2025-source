#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 998244353;
int N,M,A[5010],C[5010][5010];ll ans;
struct candy{
    int x,y;
    bool operator < (const candy other)const{
        if(x*other.y != y*other.x){return x*other.y > y*other.x;}
        return x > other.x;
    }
}B[5010];
void init(){
    C[0][0] = 1;
    for(int i = 0;i < 5005;++i){
        for(int j = 0;j <= i;++j){
            C[i+1][j+1] += C[i][j];
            C[i+1][j] += C[i][j];
            if(C[i+1][j] >= MOD){C[i+1][j] -= MOD;}
        }
    }
}
int Pow(int A,int B){
    int res = 1;
    while(B){
        if(B&1){res = 1ll*res*A%MOD;}
        A = 1ll*A*A%MOD;
        B >>= 1;
    }
    return res;
}
void sptB(){
    int cnt = 1;
    for(int i = 1;i <= N;++i){
        if(A[i+1] == A[i]){++cnt;continue;}
        if(i < N+1-M){cnt = 1;continue;}
        ans += 1ll*cnt*(C[N-1][M-1-N+i]-C[N-i][M-1-N+i])%MOD;
        if(ans >= MOD){ans -= MOD;}
        if(ans < 0){ans += MOD;}
        cnt = 1;
    }
    cout << (Pow(2,N)-ans+MOD)%MOD << "\n";
}
void sptbl(){
    int cnt = 0;
    for(int re = 0;re < (1<<N);++re){
        for(int i = 1;i <= N;++i){
            B[i].x = A[i];
            B[i].y = ((re>>(i-1))&1)+1;
        }
        sort(B+1,B+1+N);int lst = M;
        int mina = 0,minb = 0,chk = -1;
        for(int i = 1;i <= N;++i){
            if(lst == 0){break;}
            if(lst < B[i].y){
                if(chk == -1){chk = B[i].x;}
                continue;
            }
            lst -= B[i].y;
            if(B[i].y == 1){
                if(chk == -1){mina = B[i].x;}
                else{minb = B[i].x;}
            }
        }
        if(chk > mina+minb&&mina != 0){++cnt;}
    }
    cout << Pow(2,N)-cnt << "\n";
}
void spt2(){
    int ans = 0;
    for(int i = 1;i < N;++i){
        if(A[i]*2 > A[N]){++ans;}
        for(int j = i+1;j <= N;++j){
            if(A[i]+A[j] >= A[N]){break;}
            if(A[j]*2 > A[N]){
                ans += Pow(2,i-1);
                if(ans >= MOD){ans -= MOD;}
            }
        }
    }
    cout << (Pow(2,N)-ans+MOD)%MOD << "\n";
}
void solve(int testid){
    cin >> N >> M;ans = 0;
    for(int i = 1;i <= N;++i){cin >> A[i];}
    sort(A+1,A+1+N);
    if(testid == 16||testid == 18){cout << Pow(2,N) << "\n";return;}
    if(testid == 1||testid == 2||testid == 3||testid == 4||testid == 5){sptbl();return;}
    if(testid == 0||testid == 7||testid == 8||testid == 9||testid == 14||testid == 15){spt2();return;}
    if(testid == 10||testid == 11||testid == 12||testid == 19||testid == 20){sptB();return;}

}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int testid,T;cin >> testid >> T;init();
    for(int i = 1;i <= T;++i){solve(testid);}
    return 0;
}
/*
g++ -o sale sale.cpp -std=c++14 -g
g++ -o sale sale.cpp -std=c++14 -O2 -fsanitize=address,undefined
*/
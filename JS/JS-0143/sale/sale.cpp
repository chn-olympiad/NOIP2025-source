#include <bits/stdc++.h>
using namespace std;
const long long maxn = 5e4 + 5 , mod = 998244353;
//huanxue 929086
long long n , m;
long long a[maxn];
inline int read(){
    char c = getchar();
    int f = 1 , x = 0;
    while(c < '0' || c > '9'){
        if(c == '-') f = -f;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = x * 10 + (int)(c - '0');
        c = getchar();
    }
    return x * f;
}
struct node{
    int cost , v , x , id;
}cc[10005];
bool cmp(node A , node B){
    if(A.v != B.v) return A.v > B.v;
    if(A.x != B.x) return A.x > B.x;
    return A.id < B.id;
}
void solveA(){
    long long tmp = 0;
    long long t[15] = {} , dp[15][15] = {0} , v[15] = {};
    n = read() , m = read();
    for(int i = 1 ; i <= n ; i++) a[i] = read() , a[i] *= 2;
    //for(int i = 1 ; i <= n ; i++) cout << a[i] << " ";
    if(n == 1) cout << 1;
    if(n == 2){
        for(int A = 1 ; A <= 2 ; A++){
            for(int B = 1 ; B <= 2 ; B++){
                memset(dp , 0 , sizeof(dp));
                long long ans = 0;
                t[1] = A , t[2] = B;
                for(int i = 1 ; i <= n ; i++){
                    cc[i] = (node){t[i] , a[i] / t[i] , a[i] / 2 , i};
                    for(int j = m ; j >= t[i] ; j--){
                        dp[i][j] = max(dp[i][j] , dp[i][j - t[i]] + a[i] / 2);
                    }
                }
                sort(cc + 1 , cc + 3 , cmp);
                for(int i = 1 ; i <= 2 ; i++){
                    if(m >= cc[i].cost){
                        m -= cc[i].cost;
                        ans += cc[i].x;
                    }
                }
                if(dp[2][m] == ans) tmp++;
            }
        }
    }
    if(n == 3){
        for(int A = 1 ; A <= 2 ; A++){
            for(int B = 1 ; B <= 2 ; B++){
                for(int C = 1 ; C <= 2 ; C++){
                    //memset(dp , 0 , sizeof(dp));
                    long long ans = 0;
                    t[1] = A , t[2] = B , t[3] = C;
                    for(int i = 1 ; i <= n ; i++){
                        for(int j = m ; j >= t[i] ; j--){
                            dp[i][j] = max(dp[i][j] , dp[i][j - t[i]] + a[i] / 2);
                        }
                    }
                    for(int i = 1 ; i <= n ; i++){
                        cc[i] = (node){t[i] , a[i] / t[i] , a[i] / 2 , i};
                    }
                    sort(cc + 1 , cc + 4 , cmp);
                    for(int i = 1 ; i <= 3 ; i++){
                        if(m >= cc[i].cost){
                            m -= cc[i].cost;
                            ans += cc[i].x;
                        }
                    }
                    if(dp[3][m] == ans) tmp++;
                }
            }
        }
    }
    if(n == 4){
        for(int A = 1 ; A <= 2 ; A++){
            for(int B = 1 ; B <= 2 ; B++){
                for(int C = 1 ; C <= 2 ; C++){
                    for(int D = 1 ; D <= 2 ; D++){
                        memset(dp , 0 , sizeof(dp));
                        long long ans = 0;
                        t[1] = A , t[2] = B , t[3] = C , t[4] = D;
                        for(int i = 1 ; i <= 4 ; i++){
                            cc[i] = (node){t[i] , a[i] / t[i] , a[i] / 2 , i};
                            for(int j = m ; j >= a[i] / 2 ; j--){
                                dp[i][j] = max(dp[i][j] , dp[i][j - t[i]] + a[i] / 2);
                            }
                        }
                        sort(cc + 1 , cc + 5 , cmp);
                        for(int i = 1 ; i <= 4 ; i++){
                            if(m >= cc[i].cost){
                                m -= cc[i].cost;
                                ans += cc[i].x;
                            }
                        }
                        if(dp[4][m] == ans) tmp++;
                    }
                }
            }
        }
    }
    if(n == 5){
        for(int A = 1 ; A <= 2 ; A++){
            for(int B = 1 ; B <= 2 ; B++){
                for(int C = 1 ; C <= 2 ; C++){
                    for(int D = 1 ; D <= 2 ; D++){
                        for(int E = 1 ; E <= 2 ; E++){
                            memset(dp , 0 , sizeof(dp));
                            long long ans = 0;
                            t[1] = A , t[2] = B , t[3] = C , t[4] = D , t[5] = E;
                            for(int i = 1 ; i <= 5 ; i++){
                                cc[i] = (node){t[i] , a[i] / t[i] , a[i] / 2 , i};
                                for(int j = m ; j >= a[i] / 2 ; j--){
                                    dp[i][j] = max(dp[i][j] , (dp[i][j - t[i]] + (a[i] / 2)));
                                }
                            }
                            sort(cc + 1 , cc + 6 , cmp);
                            for(int i = 1 ; i <= 5 ; i++){
                                if(m >= cc[i].cost){
                                    m -= cc[i].cost;
                                    ans += cc[i].x;
                                }
                            }
                            if(dp[5][m] == ans) tmp++;
                        }
                    }
                }
            }
        }
    }
    cout << tmp << "\n";
}
void solveB(){
    n = read() , m = read();
    for(int i = 1 ; i <= n ; i++) a[i] = read();
    long long tmp = 1;
    while(n--){
        tmp *= 2;
        tmp %= mod;
    }
    cout << tmp << "\n";
    return;
}
void solveC(){
    n = read() , m = read();
    long long minn = 1e18 , minid = 0 , flag = 0;
    for(int i = 1 ; i <= n ; i++){
        a[i] = read();
        if(a[i] < minn){
            minn = a[i];
            minid = 0;
        }
        if(a[i] == minn) minid++;
    }
    for(int i = 1 ; i <= n ; i++){
        if(a[i] != minn && minn * 2 > a[i]) flag = 1;
    }
    long long tmp = 1;
    while(n--){
        tmp *= 2;
        tmp %= mod;
    }
    if(flag == 1 && minid == 1) tmp--;
    cout << tmp << "\n";
    return;
}
int main(){
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    int c , T;
    c = read() , T = read();
    while(T--){
        if(c <= 5) solveA();
        else if(c == 16 || c == 18) solveB();
        else if(c == 17) solveC();
    }
    return 0;
}
//2025 NOIP
//Adorable_ briquette huanxue z_yq RP += INF

//9:50 kai T2
//9:53 bu dui , zen me noip ye gao zhe zhong shu ru
//9:55 guai bu de , zhe ge te shu xing zhi song le , yang li ying gai mei fen ba
//10:00 song zhe me duo fen , na wo ba song de xian na le bao ge 1= ba , 300+ xian bu xiang le. deng hui hai yao xie T3 , wo gan jue yao 1.5h
//10:20 shi shan dai ma bu hui chao chu wen jian da xiao xian zhi ba hhhh
//10:40 wan la kan cuo ti le
//11:15 hao xiang jiu na le 4pts xiao si wo le

//10 3 4 5 , shan 3
//10 2.5 2 1.5
//5 3 2.5 2

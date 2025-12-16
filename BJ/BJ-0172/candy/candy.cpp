//T1 candy
// freopen!!!!!!!!!!!!!!
#include <bits/stdc++.h>
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
ll read(){
    char ch = gc();
    ll f = 1,w = 0;
    while(!isdigit(ch)){
        if(ch == '-') f = -1;
        ch = gc();
    }
    while(isdigit(ch)){
        w = w*10 + (ch^48);
        ch = gc();
    }
    return f*w;
}
void write(ll x){
    if(x < 0){
        pc('-');
        x = -x;
    }
    if(x > 9){
        write(x/10);
    }
    pc(x%10+'0');
}


const int M1 = 1e4+5;
const int N1 = 1e3+5;

const int N2 = 1e5+5;

int f[M1][N1][3];
ll n,m;
struct c{
    ll cost1;
    ll cost2;
}ite[N2<<2];
ll max3(ll a,ll b,ll c){
    return max(a,max(b,c));
}
bool caseA = true, caseB = true;
bool cmp1(c a,c b){
    if(a.cost1 != b.cost1) return a.cost1 < b.cost1;
    return a.cost2 < b.cost2;
}
bool cmp2(c a,c b){
    if(a.cost1 + a.cost2 != b.cost1 + b.cost2) return a.cost1 + a.cost2 < b.cost1 + b.cost2;
    return a.cost1 < b.cost1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    memset(f,0,sizeof(f));
    n = read();
    m = read();

    if(n <= 1005){
        caseA = false;
        caseB = false;
    }


    for(int i = 1; i <= n; ++i){
        ll w1 = read(),w2 = read();
        ite[i].cost1 = w1;
        ite[i].cost2 = w2;
        if(w1 != w2){
            caseA = false;
        }
        if(w1 < w2){
            caseB = false;
        }
    }

    if(caseA) caseB = false;

    if(caseA == false && caseB == false){
        for(ll i = 1; i <= n; ++i){
            for(ll j = 0; j <= m; ++j){
                f[j][i][2] = max3(f[j][i-1][1],f[j][i-1][2],f[j][i-1][0]);
                if(j >= ite[i].cost1){
                    for(int k = 0; k <= 2; ++k){
                        f[j][i][0] = max(f[j-ite[i].cost1][i-1][k] + 1,f[j][i][0]);
                    }
                    f[j][i][0] = max3(f[j-ite[i].cost1][i][1]+1,f[j-ite[i].cost1][i][2]+1,f[j][i][0]);
                }

                if(j >= ite[i].cost2 && f[j][i][0] != 0){
                    f[j][i][1] = max(f[j-ite[i].cost2][i][0] + 1, f[j][i][1]);
                }
            }
        }
        write(max3(f[m][n][0],f[m][n][1],f[m][n][2]));
        pc('\n');
    }

    if(caseA){
        sort(ite+1,ite+1+n,cmp1);
        ll res = 0;
        res = ll(m / ite[1].cost1);
        write(res);
        pc('\n');
    }
    else if(caseB){
        sort(ite+1,ite+1+n,cmp2);
        ll res = 0;
        //write(m);
        //pc('\n');

        //write(ite[1].cost1 +ite[1].cost2);
        //pc('\n');
        res = ll(m / (ite[1].cost1 +ite[1].cost2));
        res *= 2;
        m -= res * (ite[1].cost1 +ite[1].cost2);
        sort(ite+1,ite+1+n,cmp1);
        for(int i = 1; i <= n; ++i){
            if(m >= ite[i].cost1) {
                m -= ite[i].cost1;
                res++;
            }
        }
        write(res);
        pc('\n');
    }

    return 0;
}

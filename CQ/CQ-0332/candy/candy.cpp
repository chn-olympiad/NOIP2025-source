#include <bits/stdc++.h>
#define int long long
using namespace std;
int sz[100010][3];
bool gs[100010];
struct node{
    int a, sl, sy;
    bool operator<(node y)const{
        if(sl == y.sl){
            return a > y.a;
        }
        return sl < y.sl;
    }
};
int upch(int a, int b){
    if(a % b == 0){
        return a / b;
    }else { 
        return a / b + 1;
    }
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    int n, m;
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> sz[i][1] >> sz[i][2];
    }
    priority_queue<node> q;
    for(int i=1;i<=n;i++){
        q.push({sz[i][1], 1, i});
        q.push({sz[i][1] + sz[i][2], 2, i});
    }
    int ans = 0, js = 0, js2 = 0, gs, js3 = 0, js4 = 0 ;
    bool eg = 0;
    node wy;
    while(q.size()){
        if(q.top().sl == 2){
            if(!eg) {
                gs = m / q.top().a;
                ans += q.top().sl * gs;
                m -= q.top().a * gs;
                wy= q.top();
                eg = 1;
            }
        } else {
            if(m >= q.top().a){
                m -= q.top().a;
                ans++;
            } else {
                if(upch(js2 - m, wy.a) * wy.sl - (js) < upch(js4 - m, wy.a) * wy.sl - js3){
                    js3 = js;
                    js4 = js2;
                }
                js2 += q.top().a;
                js++;
            }
        }
        q.pop();
    }
    if(upch(js2 - m, wy.a) * wy.sl - (js) < upch(js4 - m, wy.a) * wy.sl - js3){
        js3 = js;
        js4 = js2;
    }
    if(upch(js4 - m, wy.a) * wy.sl < js3){
        ans -= upch(js4 - m, wy.a) * wy.sl;
        ans += js3;
    } else {
        if(js4 <= m){
            ans += js3;
        }
    }
    printf("%lld", ans);
    return 0;
}

/*
AC

6 40
5 10
5 13
5 18
6 7
6 17
9 18

3 20
1 7 
1 4 
3 5

3 20
1 7
4 1
1 8

3 20
3 7
3 6
4 8

4 40
2 10
1 4
1 8
1 3
*/

/*
对拍代码:
#include <bits/stdc++.h>
#define int long long
using namespace std;
int sz[100010][3];
bool gs[100010];
struct node{
    int a, sl, sy;
    bool operator<(node y)const{
        if(sl == y.sl){
            return a > y.a;
        }
        return sl < y.sl;
    }
};
// int sl;
int n, m;
int ans2;
void dfs(int dq, int ans, int m){
    if(dq > n){
        ans2 = max(ans2, ans);
        return ;
    }
    int ls = 0, ls2 = 0;
    for(int i=0;;i++){
        dfs(dq+1, ans + ls2, m - ls);
        ls += ((i+1) % 2 == 0) ? sz[dq][2] : sz[dq][1];
        if(ls > m) break; 
        ls2 ++;
    }
}int upch(int a, int b){
    if(a % b == 0){
        return a / b;
    }else { 
        return a / b + 1;
    }
}
signed main(){
    srand(time(0));
    while(1){
        memset(gs, 0, sizeof gs);ans2 = 0;
        n= 6, m = 40;
        for(int i=1;i<=n;i++){
            sz[i][1] = rand() % 20 + 1;
            sz[i][2] = rand() % 20 + 1;
        }
        dfs(1, 0, m);
        priority_queue<node> q;
        for(int i=1;i<=n;i++){
            q.push({sz[i][1], 1, i});
            q.push({sz[i][1] + sz[i][2], 2, i});
        }
       int ans = 0, js = 0, js2 = 0, gs, js3 = 0, js4 = 0 ;
    bool eg = 0;
    node wy;
    while(q.size()){
        if(q.top().sl == 2){
            if(!eg) {
                gs = m / q.top().a;
                ans += q.top().sl * gs;
                m -= q.top().a * gs;
                wy= q.top();
                eg = 1;
            }
        } else {
            if(m >= q.top().a){
                m -= q.top().a;
                ans++;
            } else {
                // //当需要再占用一个wy
                // if(js2 != 0)if(upch(js2+q.top().a - m, wy.a) != upch(js2 - m, wy.a)){
                //     if(js3 == 0){
                //         //第一次遇到
                //         js3 = js;
                //         js4 = js2;
                //     } else {
                //         //第我也不知道多少次
                //         //upch(js2 - m, wy.a) * wy.sl - js 现在的取法能贪出来的
                //         //upch(js4 - m, wy.a) * wy.sl - js3 以前的最优解
                //         if(upch(js2 + q.top().a - m, wy.a) * wy.sl - (js + 1) > upch(js4 - m, wy.a) * wy.sl - js3){
                //             js = js3;
                //             js2 = js4;
                //             js3 = 0;
                //             js4 = 0;
                //             break;
                //         }
                //     }
                // }
                if(upch(js2 - m, wy.a) * wy.sl - (js) < upch(js4 - m, wy.a) * wy.sl - js3){
                    js3 = js;
                    js4 = js2;
                }
                js2 += q.top().a;
                js++;
            }
        }
        q.pop();
    }
    if(upch(js2 - m, wy.a) * wy.sl - (js) < upch(js4 - m, wy.a) * wy.sl - js3){
        js3 = js;
        js4 = js2;
    }
    if(upch(js4 - m, wy.a) * wy.sl < js3){
        while(m < js4){
            m += wy.a;
            ans -= 2;
        }
        m += js4;
        ans += js3;
    } else {
        if(js4 <= m){
            ans += js3;
        }
    }
        if(ans != ans2){
            getchar();
            getchar();
            getchar();
            getchar();
        } else {
            puts("OK");
        }
    }
    
    return 0;
}
*/
// #include <bits/stdc++.h>
// #define int long long
// using namespace std;
// int sz[100010][3];
// bool gs[100010];
// struct node{
//     int a, sl, sy;
//     bool operator<(node y)const{
//         return 1.0*a / sl > 1.0 * y.a / y.sl;
//     }
// };
// signed main(){
//     int n, m;
//     cin >> n >> m;
//     for(int i=1;i<=n;i++){
//         cin >> sz[i][1] >> sz[i][2];
//     }
//     priority_queue<node> q;
//     for(int i=1;i<=n;i++){
//         q.push({sz[i][1], 1, i});
//         q.push({sz[i][1] + sz[i][2], 2, i});
//     }
//     int ans = 0;
//     while(m > 0 && q.size()){
//         if(!gs[q.top().sy]){
//             auto ls = q.top();
//             q.pop();
//             if(q.top().sy != ls.sy)q.push(ls);
//         }
//         if(q.top().sl == 1){
//             if(m >= q.top().a){
//                 m -= q.top().a;
//                 ans ++;
//                 if(gs[q.top().sy] == 1){
//                     auto ls = q.top();
//                     q.pop();
//                     q.push({sz[ls.sy][1], 1, ls.sy});
//                     gs[ls.sy] = !gs[ls.sy];
//                 } else {
//                     auto ls = q.top();
//                     q.pop();
//                     q.push({sz[ls.sy][2], 1, ls.sy});
//                     gs[ls.sy] = !gs[ls.sy];
//                 }
//             } else {
//                 q.pop();
//             }   
//         } else {
//             if(!gs[q.top().sy]){
//                 int gs = m / q.top().a;
//                 ans += gs * 2;
//                 m -= q.top().a * gs;
//                 auto ls = q.top();
//                 q.pop();
//                 q.push({sz[ls.sy][1], 1, ls.sy});
//             } else q.pop();
//         }
//     }
//     printf("%lld", ans);
//     return 0;
// }

// /*
// 3 20
// 6 6
// 1 7
// 2 7
// */
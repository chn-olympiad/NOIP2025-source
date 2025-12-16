#include<bits/stdc++.h>
using namespace std;
#define int long long

struct node{
    int x,i,type;
    bool operator <(const node &a)const{
        return a.x < x;
    }
};

int n,m,a[100010][3],mii,sum,ans;
priority_queue<node> q;

int read(){
    int k = 0,f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9'){
        if(c == '-'){
            f = -1;
        }
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9'){
        k = k * 10 + c - '0';
        c = getchar_unlocked();
    }
    return k * f;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read(),m = read();

    mii = 1;
    for(int i = 1;i <= n;i++){
        a[i][1] = read(),a[i][2] = read();
        if(a[i][1] + a[i][2] < a[mii][1] + a[mii][2]){
            mii = i;
        }
    }

    swap(a[1][1],a[mii][1]);
    swap(a[1][2],a[mii][2]);

    /*
    for(int i = 1;i <= n;i++){
        cout << a[i][1] << " " << a[i][2] << endl;
    }
    */

    for(int i = 2;i <= n;i++){
        q.push({a[i][1],i,1});
    }

    /*
    while(!q.empty()){
        cout << q.top().x << endl;
        q.pop();
    }
    */

    ans = (m / (a[1][1] + a[1][2])) * 2 + ((m % (a[1][1] + a[1][2])) >= a[1][1]);
    for(int i = 1;i <= 2 * n;i++){
        node t = q.top();
        q.pop();
        sum += t.x;
        q.push({a[t.i][t.type % 2 + 1],t.i,t.type % 2 + 1});
        if(sum > m){
            break;
        }
        int y = (m - sum) % (a[1][1] + a[1][2]);
        ans = max(ans,((m - sum) / (a[1][1] + a[1][2])) * 2 + i + (y >= a[1][1]));
//        cout << ans << " " << sum << " " << ((m - sum) / (a[1][1] + a[1][2])) * 2 << " " << i << endl;
    }
    cout << ans << endl;

    return 0;
}
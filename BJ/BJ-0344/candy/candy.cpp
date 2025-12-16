#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5+8;

struct node{
    int jp,op;
    int s;
}c[N];

bool cmp(node a, node b)
{
    return a.jp < b.jp;
}
int n,m;

bool cmp2(node a, node b){
    return a.s < b.s;
}

bool flag = true;
bool tag = true;

signed main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >>c[i].jp >> c[i].op;
        c[i].s = c[i].jp + c[i].op;
        if(c[i].jp != c[i].op) flag = false;
        if(c[i].jp < c[i].op) tag = false;
    }

    if(flag){
        sort(c+1,c+n+1,cmp);
        cout << m/c[1].jp;
        return 0;
    }
    int ans = 0;

        sort(c+1,c+n+1,cmp2);
        int pos = 0;
        while(m > 0){
            if(m/c[++pos].s == 0) break;
            ans+=2*(m/c[pos].s);
            m%=c[pos].s;
        }
        pos = 0;
        sort(c+1,c+n+1,cmp);

        for(int i = 1; i <= n; i++){
            if(m-c[i].jp >= 0){
                ans++;
                m-=c[i].jp;
            }
            else break;
        }
        cout<<ans;



    return 0;
}

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 1e5 + 10;
int n,id,tot;
ll m,ans,sum = LLONG_MAX;
struct node{
    ll x,y;
    bool operator < (const node& bb){
        return x < bb.x;
    }
}a[N],b[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i].x >> a[i].y;
        if(a[i].x + a[i].y < sum){
            sum = a[i].x + a[i].y;
            id = i;
        }
    }
    for(int i = 1;i <= n;i++){
        if(i == id) continue;
        b[++tot] = a[i];
    }
    sort(b + 1,b + tot + 1);
    if(m < sum){
        //cannot afford pair
        sort(a + 1,a + n + 1);
        for(int i = 1;i <= n;i++){
            if(m >= a[i].x){
                m -= a[i].x;
                ans++;
            }
        }
        cout << ans << endl;
        return 0;
    }
    ll pa = m / sum;
    m -= sum * pa;
    int ptr = 2;
    for(;ptr <= tot;ptr += 2){
        if(!pa) break;
        if(b[ptr].x + b[ptr - 1].x < sum){
            pa--;
            ans += 2;
            m += sum - b[ptr].x - b[ptr - 1].x;
        }else break;
    }
    ptr -= 2;
    multiset <ll> s;
    for(int i = 1;i <= ptr;i++) s.insert(b[i].y);
    for(int i = ptr + 1;i <= tot;i++) s.insert(b[i].x);
    s.insert(a[id].x);
    ll new_pa = m / sum;
    pa += new_pa;
    m -= new_pa * sum;
    for(auto v : s){
        if(m >= v){
            ans++;
            m -= v;
        }
    }
    cout << pa * 2 + ans << endl;
    return 0;
}
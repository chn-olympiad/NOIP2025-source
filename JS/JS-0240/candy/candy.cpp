#include<algorithm>
#include<iostream>
#include<cstdio>
using namespace std;
using ll = long long int;
const ll N = 100086;
struct node{
    ll sum, x, y;
    bool isused = 0;
}a[N];
ll n, m, ans;
// wei shen me yang li 6 guo bu qu!
// 6de da an wo shou suan bu jiu shi 82 ma zen me duo yi ge??
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    ans = 0;
    ll minsum = 3e9;
    for(int i = 1 ; i <= n; i++){
        cin >> a[i].x >> a[i].y;
        a[i].sum = a[i].x + a[i].y;
        minsum = min(minsum, a[i].sum);
    }
    // cerr <<  minsum << endl;
    sort(a+1, a+n+1, [](node b, node c){
        return b.x < c.x;
    });
    for(int i = 1; i <= n; i++){
        if((a[i].x <= (minsum / 2.0)) && m-a[i].x >= 0){
            m-=a[i].x;
            ans++;
            a[i].isused = 1;
            // cerr << a[i].x << " " << m << " " << ans << endl;
        }
        if(m-a[i].x < 0)break;
    }
    ll num = m / minsum;
    ans+=num*2;
    m-=num*minsum;
    // cerr <<  " " << m << " " << ans << endl;
    for(int i = 1; i <= n; i++){
        cerr << a[i].x << "!" << m << " " << ans << endl;
        if(m-a[i].x >= 0 && !a[i].isused){
            m-=a[i].x;
            ans++;
            
        }
        if(m-a[i].x < 0)break;
    }
    cout << ans << endl;
}

#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
pair<ll,int> v_he[100005];
bool flag = true;
struct node{
    ll fir,sec;
} v[100005];
bool cmp(node &x,node &y){
    return x.fir < y.fir;
}
ll solve(int x)
{
    ll xx = x % v_he[1].first;
    ll yy = 0,p = 0,ct = 0;
    ll ans1 = x/v_he[1].first*2;
    for (int i = 1;;i++){
        if (yy + v[i].fir > xx){
            p = i;
            break;
        }
        xx -= v[i].fir;
        ct++;
    }
    ll bl = 0;
    for (int i = p;;i+=3){
        if (i + 1 > n)
            break;
        int ty = xx + v_he[1].first;
        if (v[i].fir + v[i+1].fir + v[i+2].fir <= ty){
            bl++;
            xx = ty - (v[i].fir + v[i+1].fir + v[i+2].fir);
        }
        else
            break;
    }
    return ans1 + ct + bl;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >>n >>m;
    for (int i = 1;i <= n;i++){
        cin >> v[i].fir >>v[i].sec;
        if (v[i].fir != v[i].sec)
            flag = false;
    }
    sort(v + 1,v + n + 1,cmp);
    if (flag){
        cout << m/v[1].fir;
        return 0;
    }
    for (int i = 1;i <= n;i++){
        v_he[i].first = v[i].fir + v[i].sec;
        v_he[i].second = v[i].fir;
    }
    sort (v_he + 1,v_he + n + 1);
    if (m % v_he[1].first == 0){
        cout << m/v_he[1].first * 2;
        return 0;
    }
    ll oo = solve(m);
    ll pq = m/v_he[1].first*2,d = v_he[1].second,cnt = 0;
    int sum = 0;
    for (int i = 1;;i++){
        if (m % v_he[1].first == 0)
            break;
        if (v[i].fir >= d){
            sum = i;
            break;
        }
        m -= v[i].fir;
        cnt++;
        if (m <= 0)
            break;
    }
    if (m % v_he[1].first == 0){
        cout << cnt + m/v_he[1].first*2;
        return 0;
    }
    int num = m-m/v_he[1].first*v_he[1].first;
    for (int i = sum;;i++){
        num -= v[i].fir;
        if (num < 0)
            break;
        cnt++;
    }
    cout << max(oo,max(pq,cnt + m/v_he[1].first*2));
    return 0;
}

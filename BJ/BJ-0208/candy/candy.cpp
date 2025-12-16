#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+10;
struct node{
    int x, y;
}a[N];
int n;
ll m;
bool flag = true, flag1 = true;
int cmp(node u, node v){
    return u.x < v.x;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        cin >> a[i].x >> a[i].y;
        if(a[i].x != a[i].y) flag = false;
        if(a[i].x < a[i].y) flag1 = false;
    }
    if(flag){
        int minn = 1e9;
        for(int i=1; i<=n; i++){
            if(a[i].x < minn) minn = a[i].x;
        }
        cout << m / minn;
    }
    else if(flag1){
        int sum=1e9;
        sort(a+1, a+1+n, cmp);
        for(int i=1; i<=n; i++){
            if(a[i].x + a[i].y < sum) sum=a[i].x + a[i].y;
        }
        int k = m%sum;
        int s1 = 0;
        int i=1;
        while(s1 <= k){
            s1 += a[i].x;
            i++;
        }
        i-=2;
        cout << m/sum*2 + i;
    }
    else{
        int sum=1e9;
        sort(a+1, a+1+n, cmp);
        for(int i=1; i<=n; i++){
            if(a[i].x + a[i].y < sum){
                sum=a[i].x + a[i].y;
            }
        }
        int s1=0;
        ll ans=0;
        int pos=1;
        while(a[pos].x + a[pos+1].x < sum && pos < n){
            ans += 2;
            s1 += a[pos].x + a[pos+1].x;
            pos += 2;
        }
        int k = (m-s1) % sum;
        ans += (m-s1) / sum * 2;
        while(k >= 0){
            k -= a[pos].x;
            pos++;
            ans++;
        }
        ans --;
        cout << ans;
    }
    return 0;
}

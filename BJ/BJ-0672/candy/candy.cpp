#include <bits/stdc++.h>
using namespace std;

struct candy{
    bool type;
    long long percost;
} a[200005];

bool cmp(candy A,candy B){
    return A.percost<B.percost;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n, m;
    cin >> n >> m;
    m*=2;
    for(long long i = 1;i <= n;i++){
        long long aaa, bbb;
        cin >> aaa >> bbb;
        aaa*=2;bbb*=2;
        a[i].type = 0;
        a[i].percost = aaa;
        a[i+n].type = 1;
        a[i+n].percost = (aaa+bbb)/2;
    }
    sort(a+1,a+2*n+1,cmp);
    long long buypos = 1, ans = 0;
    while(buypos <= 2*n){
        if(a[buypos].type){
            if(m < a[buypos].percost*2){
                buypos++;
                continue;
            }
            long long num = m/(a[buypos].percost*2);
            ans += 2*num;
            m -= num*a[buypos].percost*2;
            for(int retpos = buypos-1;retpos >= 1;retpos--){
                if(m+a[retpos].percost>a[buypos].percost*2){
                    m -= a[buypos].percost*2-a[retpos].percost;
                    ans++;
                }
                else{
                    break;
                }
            }
        }
        else{
            if(m < a[buypos].percost){
                break;
            }
            ans++;
            m -= a[buypos].percost;
        }
        buypos++;
    }
    cout << ans;
    return 0;
}
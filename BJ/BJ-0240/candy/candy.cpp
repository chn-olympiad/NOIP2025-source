#include <bits/stdc++.h>

#define ll long long

using namespace std;

struct tg{
    ll id,ji,ou;
    bool operator < (const tg a) const{
        return a.ji < ji;
    }
};

priority_queue<tg> pq;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin.sync_with_stdio(false);cout.sync_with_stdio(false);
    ll n,m;
    cin >> n >> m;
    ll minn = LLONG_MAX;
    int zx,idji;
    for (int i = 1; i <= n; i++){
        int iji,iou;
        cin >> iji >> iou;
        pq.push({i,iji,iou});
        if ((iji + iou) < minn){
            minn = iji+iou;
            zx = i;
            idji = iji;
        } else if ((iji+iou) == minn && iji < idji){
            minn = iji+iou;
            zx = i;
            idji = iji;
        }
    }
    ll off = minn/2, ans=0;
    //cout << minn << endl;
    while (pq.size()){
        tg noww = pq.top();
        pq.pop();
        if (noww.id != zx){
            if (noww.ji > off){
                pq.push(noww);
                break;
            }
            if (m < noww.ji){
                cout << ans;
                return 0;
            }
            ans++;
            m -= noww.ji;
        }
    }
    //cout << "now m" << m << "idji " << idji << "ans" << ans << endl;
    ll t = m / minn;
    m -= t * minn;
    ans += t*2;
    //cout << "now m" << m << "idji " << idji << "ans" << ans << endl;
    if ((pq.size() && m >= pq.top().ji) || m >= idji)ans++;
    cout << ans;
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
struct node{
    long long x, y;
};
node a[N];
bool cmp(node a, node b){
    return a.x < b.x;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    long long m;
    cin >> n >> m;
    long long minn = 1e18;
    long long numx = 0, numy = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i].x >> a[i].y;
        if(minn > a[i].x + a[i].y){
            minn = a[i].x + a[i].y;
            numx = a[i].x;
            numy = a[i].y;
        }
        else if(minn == a[i].x + a[i].y && a[i].y > numy){
            minn = a[i].x + a[i].y;
            numx = a[i].x;
            numy = a[i].y;
        }
    }
    sort(a + 1, a + 1 + n, cmp);
    //cout << numx << " " << numy << "\n";
    //for(int i = 1;i <= n;i++){
        //cout <<a[i].x << " " << a[i].y << "\n";
    //}
    long long ans = (m / minn) * 2;
    long long last = m % minn;
    //cout << ans << " " << last << "\n";
    int now = 1;
    if(last >= a[1].x){
        ans = ans + 1;
        now = 2;
        last = last - a[1].x;
        while(last >= a[now].x){
                last -= a[now].x;
                ans++;
                now++;
        }
    }
    //cout << last + numy << "\n";
    //cout << ans << "\n";
    while(now + 8 <= n){
        //cout << last + 2 * numx + 2 * numy << " " << a[now].x + a[now + 1].x + a[now + 2].x + a[now + 3].x + a[now + 4].x << "\n";
        //cout << last + numy << " " << a[now].x + a[now + 1].x << "\n\n";
       if(last + numx + numy >= a[now].x + a[now + 1].x + a[now + 2].x){
            ans++;
            last = last + numx + numy - a[now].x - a[now + 1].x- a[now + 2].x;
            now += 3;
            while(last >= a[now].x){
                last -= a[now].x;
                ans++;
                now++;
            }
        }
        else if(last + numy >= a[now].x + a[now + 1].x){
            ans++;
            last = last + numy - a[now].x - a[now + 1].x;
            now += 2;
            while(last >= a[now].x){
                last -= a[now].x;
                ans++;
                now++;
            }
        }
        else if(last + 2 * numx + 2 * numy >= a[now].x + a[now + 1].x + a[now + 2].x + a[now + 3].x + a[now + 4].x){
            ans++;
            last = last + 2 * numx + 2 * numy - a[now].x - a[now + 1].x- a[now + 2].x - a[now + 3].x - a[now + 4].x;
            now += 5;
            while(last >= a[now].x){
                last -= a[now].x;
                ans++;
                now++;
            }
        }
        else if(last + 4 * numx + 4 * numy >= a[now].x + a[now + 1].x + a[now + 2].x + a[now + 3].x + a[now + 4].x + a[now + 5].x + a[now + 6].x + a[now + 7].x + a[now + 8].x){
            ans++;
            last = last + 4 * numx + 4 * numy - a[now].x - a[now + 1].x- a[now + 2].x - a[now + 3].x - a[now + 4].x - a[now + 5].x - a[now + 6].x - a[now + 7].x - a[now + 8].x;
            now += 9;
            while(last >= a[now].x){
                last -= a[now].x;
                ans++;
                now++;
            }
        }
        else if(last + 8 * numx + 8 * numy >= a[now].x + a[now + 1].x + a[now + 2].x + a[now + 3].x + a[now + 4].x + a[now + 5].x + a[now + 6].x + a[now + 7].x + a[now + 8].x + a[now + 11].x + a[now + 12].x + a[now + 13].x + a[now + 14].x + a[now + 15].x + a[now + 16].x + a[now + 10].x + a[now + 9].x){
            ans++;
            last = last + 8 * numx + 8 * numy - a[now].x - a[now + 1].x- a[now + 2].x - a[now + 3].x - a[now + 4].x - a[now + 5].x - a[now + 6].x - a[now + 7].x - a[now + 8].x -( a[now + 11].x + a[now + 12].x + a[now + 13].x + a[now + 14].x + a[now + 15].x + a[now + 16].x + a[now + 10].x + a[now + 9].x);
            now += 17;
            while(last >= a[now].x){
                last -= a[now].x;
                ans++;
                now++;
            }
        }
        else break;
        //if(last + numx >= a[now].x + a[now + 1].x){
            //ans++;
            //last = last + numx - a[now].x - a[now + 1].x;
            //now += 2;
            //for(int i = now;i <= n;i++){
                //if(last > a[i].x){
                    //last -= a[i].x;
                    //ans++;
                    //now++;
                //}
            //}
        //}
    }
    cout << ans << '\n';
    return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=2e5+100;
int n,m;
struct dd {
    int x, y;
}a[MAXN];
bool cmp(dd a, dd b) {
    return a.x+a.y<b.x+b.y;
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i=1; i<=n; i++) {
        cin >> a[i].x >> a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    vector<int> p;
    int sum=m/(a[1].x+a[1].y),ans=0;
    m-=sum*(a[1].x+a[1].y);
    for (int i=1; i<=n; i++) {
        p.push_back(a[i].x);
    }
    //cout << a[1].x << " " << a[1].y << "\n";
    sort(p.begin(),p.end());
    int tot=0;
    while (tot<p.size()) {
        //cout << m << " " << sum << " " << ans << " " << tot << "\n";
        if (tot<p.size()-1 && p[tot]+p[tot+1]<=m) {
            //cout << m <<"\n";
            m-=p[tot]+p[tot+1];
            ans+=2,tot+=2;
        } else if (tot<p.size() && p[tot]<=m) {
            m-=p[tot];
            tot++,ans++;
        } else if (tot<p.size()-1 && p[tot]+p[tot+1]<=a[1].x+a[1].y && sum) {
            m-=p[tot]+p[tot+1]-a[1].x-a[1].y;
            tot+=2,ans+=2,sum--;
        } else {
            break;
        }
    }
    cout << ans+sum*2;
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/

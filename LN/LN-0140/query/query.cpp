#include <bits/stdc++.h>
using namespace std;

int main (){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    int n;
    cin >> n;

    vector<long long> a(n + 1);

    for (int i = 1;i <= n;i++)
        cin >> a[i],a[i] += a[i - 1];

    int q;
    cin >> q;

    for (;q--;){
        int l,r;
        cin >> l >> r;

        vector<long long> ans(n << 2 | 1,-1e18);

        auto modify = [&](auto &&self,int x,int l,int r,int vl,int vr,long long v){
            if (l == vl&&r == vr){
                ans[x] = max(ans[x],v);
                return ;
            }

            int mid = vl + vr >> 1;

            if (r <= mid) self(self,x << 1,l,r,vl,mid,v);
            else if (l > mid) self(self,x << 1 | 1,l,r,mid + 1,vr,v);
            else self(self,x << 1,l,mid,vl,mid,v),self(self,x << 1 | 1,mid + 1,r,mid + 1,vr,v);
        };
        for (int i = 1;i <= n;i++)
            for (int j = i + l - 1;j < i + r&&j <= n;j++){
                modify(modify,1,i,j,1,n,a[j] - a[i - 1]);
            }
        unsigned long long anss = 0;

        for (int i = 1;i <= n;i++){
            int x = 1,l = 1,r = n;

            long long seg = ans[1];

            for (;l != r;){
                int mid = l + r >> 1;

                if (i <= mid)
                    x <<= 1,r = mid;
                else
                    x <<= 1,x |= 1,l = mid;

                seg = max(seg,ans[x]);
            }

            anss ^= (unsigned long long)seg * i;
        }

        cout << anss << '\n';
    }
}

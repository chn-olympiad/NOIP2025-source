#include<bits/stdc++.h>
using namespace std;
unsigned long long ans;
int n, a[50005], Q, l, r, s[50005];
queue<pair<int, int> > q;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin>>n;
    s[0] = 0;
    for (int i=1;i<=n;i++){
        scanf("%d", &a[i]);
        s[i] = s[i-1]+a[i];
    }
    cin>>Q;
    while(Q--){
        ans = 0;
        scanf("%d%d", &l, &r);
        while (!q.empty())q.pop();
        for (int i=1;i<=n;i++){
            if (i+l-1<=n){
                while((!q.empty())&&q.front().first<=(s[i+l-1]-s[i-1]))q.pop();
                q.push({s[i+l-1]-s[i-1], i});
            }
            ans ^= i*q.front().first;
            if (q.front().second<=i-l+1)q.pop();
        }
        cout<<ans<<endl;
    }
}

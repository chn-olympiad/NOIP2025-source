//样例6 预期：83 输出：82
#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;

typedef pair<int,int> PII;
int n,m,mins=-1,ans;
int c[N][2],vis[N],f[N];
priority_queue<PII,vector<PII>,greater<PII>> q;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        scanf("%d %d",&c[i][0],&c[i][1]);
        if(mins == -1) mins = c[i][0]+c[i][1];
        else mins = min(mins,c[i][0]+c[i][1]);
    }
    int half_mins = mins&1?mins/2:mins/2-1;
    for(int i = 1;i <= n;i++){
        if(c[i][0] <= half_mins){
            ans++;
            m -= c[i][0];
            q.push({c[i][1],i});
            f[i]++;
        }
        else q.push({c[i][0],i});
    }
    ans += m/mins*2;
    m %= mins;
    while(m){
        PII t = q.top();
        q.pop();
        if(t.second and !f[t.second]) q.push({c[t.second][1],0});
        else if(t.second) q.push({c[t.second][0],0});
        if(t.first <= m){
            m -= t.first;
            ans++;
        } else break;
    }
    printf("%d\n",ans);
}
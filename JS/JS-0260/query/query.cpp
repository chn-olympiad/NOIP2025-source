#include<bits/stdc++.h>
using namespace std;
bool st;
#define ull unsigned long long
#define int long long
const int N = 3e3+10;
int n,q,a[N],s[N],tmp[N];
int dp[N][N];
bool ed;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

   // cout<<(&ed-&st)/1024.0/1024<<"\n";
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(int len=1;len<=n;len++){
        for(int i=1;i<=n;i++) tmp[i]=-1e9;
        for(int i=1;i+len-1<=n;i++) tmp[i]=s[i+len-1]-s[i-1];
        deque<int> q;
        for(int i=1;i<=n;i++){
            while(!q.empty() && q.front()<i-len+1 ) q.pop_front();
            while(!q.empty() && tmp[q.back()] <tmp[i] ) q.pop_back();
            q.push_back(i);
            dp[len][i]=tmp[q.front()];
        }
    }

//    cout<<"ok\n";3
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        ull ans=0;
        for(int i=1;i<=n;i++){
            int s=-1e9;
            for(int j=L;j<=R;j++){
                s=max(s,dp[j][i]);
            }
            ull t=s;
            ans^=(t*i);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
/*
4
2 4 ‐5 1
3
1 2
3 4
1 4
*/

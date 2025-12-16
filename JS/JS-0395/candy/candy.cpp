#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N=1e5+3;

int n,m;
struct candy{
    int x,y;
} a[N];
int f[N*2];

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int minn=LLONG_MAX;
    using PII=pair<int,int>;
    priority_queue<PII,vector<PII>,greater<PII>> q;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        minn=min(minn,x+y);
        a[i]={x,y};
        q.push({x,i});
    }
    for(int i=1;i<=(n<<1);i++){
        PII tmp=q.top();
        int v=tmp.first,p=tmp.second;
        q.pop();
        f[i]=f[i-1]+v;
        if(p<=n){
            q.push({a[p].y,p+n});
        }
        else{
            q.push({a[p-n].x,p-n});
        }
    }
    // for(int i=1;i<=(n<<1);i++)
    //     cout<<f[i]<<" ";
    // cout<<endl;
    int ans=0;
    for(int i=0;i<=(n<<1);i++){
        if(f[i]>m)
            break;
        ans=max(ans,i+(m-f[i])/minn*2);
    }
    cout<<ans<<endl;
    return 0;
}

/*
08:52
完成，7组样例都过了
贪心
复杂度O(n log n)
期望100pts
样例7（n=100000）
        User time (seconds): 0.03
        System time (seconds): 0.01
        Percent of CPU this job got: 97%
        Elapsed (wall clock) time (h:mm:ss or m:ss): 0:00.04
        Average shared text size (kbytes): 0
        Average unshared data size (kbytes): 0
        Average stack size (kbytes): 0
        Average total size (kbytes): 0
        Maximum resident set size (kbytes): 6244
        Average resident set size (kbytes): 0
        Major (requiring I/O) page faults: 0
        Minor (reclaiming a frame) page faults: 1742
        Voluntary context switches: 1
        Involuntary context switches: 0
        Swaps: 0
        File system inputs: 0
        File system outputs: 8
        Socket messages sent: 0
        Socket messages received: 0
        Signals delivered: 0
        Page size (bytes): 4096
        Exit status: 0
*/
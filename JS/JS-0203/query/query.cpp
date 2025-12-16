#include <bits/stdc++.h>
using namespace std;
#define ll ulong long
const int N=50010;
int a[N],n,m;
ll sum[N];
unsigned long long an;
void solve(){
    int cc[N]={};
    deque<int>q;
    int l,r;
    cin>>l>>r;
    for(int i=1;i<=n-l+1;i++){
        cc[i]=sum[i+l-1]-sum[i-1];
    }
    an=cc[1];
    for(int i=1;i<=n-l+1;i++){
        while(cc[i]>=cc[q.back()]&&(!q.empty()))q.pop_back();
        q.push_back(i);
        while(q.front()+l-1 < i && (!q.empty()))q.pop_front();
        if(i>1)an=an^cc[q.front()];
    }
    for(int i=n-l+2;i<=n;i++)an=an^cc[n-l+1];
    cout<<an<<endl;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>m;
    while(m--)solve();
    return 0;
}

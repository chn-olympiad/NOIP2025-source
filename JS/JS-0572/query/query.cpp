#include <bits/stdc++.h>
using namespace std;
long long a[50005],qzh[50005];
vector<long long>add[50005],del[50005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        qzh[i]=qzh[i-1]+a[i];
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            add[i].clear();
            del[i].clear();
        }
        for(int i=1;i<=n;i++){
            for(int j=i+l-1;j<=i+r-1&&j<=n;j++){
                add[i].push_back(qzh[j]-qzh[i-1]);
                del[j].push_back(qzh[j]-qzh[i-1]);
            }
        }
        unsigned long long ans=0;
        priority_queue<long long>pq,pq2;
        for(int i=1;i<=n;i++){
            for(auto a:add[i]){
                pq.push(a);
            }
            // cout<<pq.size();
            while(pq2.size()&&pq.top()==pq2.top())
                pq.pop(),pq2.pop();
                ans^=(unsigned long long)1ull*i*pq.top();
            for(auto a:del[i]){
                pq2.push(a);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
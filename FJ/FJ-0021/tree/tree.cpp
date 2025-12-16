#include<bits/stdc++.h>
using namespace std;
const int N=8e3,M=800;
int p[N+2],a[N+2];
int n,m;

multiset<int> S[N+2];
int get(int x){
    for(int i=0;i<n;i++){
        if(S[x].find(i)==S[x].end()){
            return i;
        }
    }
    return n;
}
int calc(){
    for(int i=1;i<=n;i++){
        S[i].clear();
    }
    for(int i=n;i>=1;i--){
        for(int j=i;j;j=p[j]){
            S[j].insert(a[i]);
        }
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=get(i);
    }
    return ans;
}
int ans;
void dfs(int i){
    if(i==n+1){
        ans=max(ans,calc());
        return;
    }
    for(int j=0;j<n;j++){
        a[i]=j;
        dfs(i+1);
    }
}
int cnt[N+2];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
        }
        ans=0;
        if(n<10){
            dfs(1);
            cout<<ans<<"\n";
        }
        else{
            for(int i=1;i<=n;i++){
                a[i]=0;
            }
            for(int i=n;i>=1;i--){
                for(int j=i;j;j=p[j]){
                    cnt[a[j]]++;
                }
                int temp=cnt[0],t=0;
                for(int j=i;j;j=p[j]){
                    if(cnt[a[j]]>temp){
                        temp=cnt[a[j]];
                        t=a[j];
                    }
                }
                cout<<t<<" ";
                for(int j=i;j;j=p[j]){
                    cnt[a[j]]=0;
                }
                for(int j=i;j;j=p[j]){
                    if(a[j]==t){
                        a[j]++;
                    }
                }
            }
            int ans=0;
            for(int i=1;i<=n;i++){
                ans+=a[i];
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
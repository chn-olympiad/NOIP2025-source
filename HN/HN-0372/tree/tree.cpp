#include<bits/stdc++.h>
using namespace std;
long long n,m,tmp,ans,w[10000];
vector<int> a[10000];
bitset<10> dfs(int x){
    bitset<10> cnt;
    cnt[w[x]]=1;
    for(auto i:a[x])
        cnt=cnt|dfs(i);
    for(int i=0;i<10;i++)
        if(!cnt[i]){
            tmp+=i;
            break;
        }
    return cnt;
}
void b(int x){
    if(x==n)return tmp=0,dfs(0),ans=max(ans,tmp),void();
    for(int i=0;i<n;i++)w[x]=i,b(x+1);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m,ans=0;
        for(int i=0;i<n;i++)a[i].clear();
        for(int i=1,j;i<n;i++)cin>>j,a[j-1].push_back(i);
        b(0),cout<<ans<<"\n";
    }
    return 0;
}